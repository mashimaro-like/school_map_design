
// ChildView.h: CChildView 클래스의 인터페이스
//


#pragma once


struct HitNode {
	int id;				// 노드 ID
	CPoint pt;			// 선택 된 노드 좌표
};

// CChildView 창

class CChildView : public CWnd
{
// 생성입니다.
public:
	CChildView();

// 특성입니다.
public:
	CBitmap m_bgBitmap;		// 지도 사진 출력 데이터
	

	struct Node {			// 노드 구조체
		CPoint p_node;		// 클릭 좌표
		int id;				// 노드 ID
		int selected = 0;	// 선택 여부 0(검정), 1(파랑), 2(빨강)
	};
	CList<Node, Node&> m_nodes;	// 노드 리스트

	struct Edge {			// 간선 구조체
		int s_node;			// 시작 노드 ID
		int e_node;			// 끝 노드 ID
		double length;		// 간선 길이
	};
	CList<Edge, Edge&> m_edges;	// 간선 리스트

	int m_selectedNode[2]; // 선택된 노드 ID
	int m_selectedCount;  // 선택된 노드 수

	CList<Edge, Edge&> m_shortCutEdges; // 최단 경로 간선 리스트
	int m_shortSelectedNode[2]; // 최단 경로 노드 ID
	int m_shortSelectedCount;  // 최단 경로 노드 수

// 작업입니다.
public:
	HitNode CheckHitNode(CPoint p_hit); // 노드 클릭 체크 함수
	void AddLine(int id1, int id2);		// 간선 추가 함수
	void FindShortestPath(int startID, int endID); // 최단 경로 계산 함수
// 재정의입니다.
	protected:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);

// 구현입니다.
public:
	virtual ~CChildView();

	// 생성된 메시지 맵 함수
protected:
	afx_msg void OnPaint();
	DECLARE_MESSAGE_MAP()
public:
//	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
};

