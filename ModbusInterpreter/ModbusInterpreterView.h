
// ModbusInterpreterView.h: CModbusInterpreterView 클래스의 인터페이스
//

#pragma once


class CModbusInterpreterView : public CView
{
protected: // serialization에서만 만들어집니다.
	CModbusInterpreterView() noexcept;
	DECLARE_DYNCREATE(CModbusInterpreterView)

// 특성입니다.
public:
	CModbusInterpreterDoc* GetDocument() const;

// 작업입니다.
public:

// 재정의입니다.
public:
	virtual void OnDraw(CDC* pDC);  // 이 뷰를 그리기 위해 재정의되었습니다.
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);

// 구현입니다.
public:
	virtual ~CModbusInterpreterView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// 생성된 메시지 맵 함수
protected:
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // ModbusInterpreterView.cpp의 디버그 버전
inline CModbusInterpreterDoc* CModbusInterpreterView::GetDocument() const
   { return reinterpret_cast<CModbusInterpreterDoc*>(m_pDocument); }
#endif

