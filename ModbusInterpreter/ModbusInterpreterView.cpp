
// ModbusInterpreterView.cpp: CModbusInterpreterView 클래스의 구현
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS는 미리 보기, 축소판 그림 및 검색 필터 처리기를 구현하는 ATL 프로젝트에서 정의할 수 있으며
// 해당 프로젝트와 문서 코드를 공유하도록 해 줍니다.
#ifndef SHARED_HANDLERS
#include "ModbusInterpreter.h"
#endif

#include "ModbusInterpreterDoc.h"
#include "ModbusInterpreterView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CModbusInterpreterView

IMPLEMENT_DYNCREATE(CModbusInterpreterView, CView)

BEGIN_MESSAGE_MAP(CModbusInterpreterView, CView)
	// 표준 인쇄 명령입니다.
	ON_COMMAND(ID_FILE_PRINT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CView::OnFilePrintPreview)
END_MESSAGE_MAP()

// CModbusInterpreterView 생성/소멸

CModbusInterpreterView::CModbusInterpreterView() noexcept
{
	// TODO: 여기에 생성 코드를 추가합니다.

}

CModbusInterpreterView::~CModbusInterpreterView()
{
}

BOOL CModbusInterpreterView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: CREATESTRUCT cs를 수정하여 여기에서
	//  Window 클래스 또는 스타일을 수정합니다.

	return CView::PreCreateWindow(cs);
}

// CModbusInterpreterView 그리기

void CModbusInterpreterView::OnDraw(CDC* pDC)
{
	CModbusInterpreterDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;

	// 배경색 채우기
	CRect rect;
	GetClientRect(&rect);
	pDC->FillSolidRect(&rect, RGB(255, 255, 255));

	// 텍스트 출력
	pDC->TextOutW(10, 10, L"Modbus Interpreter View");

	// 선 그리기
	pDC->MoveTo(50, 100);
	pDC->LineTo(200, 200);

	// 사각형 그리기 
	pDC->Rectangle(250, 100, 400, 200);

	// 원 그리기
	pDC->Ellipse(450, 100, 550, 200);

	// TODO: 여기에 원시 데이터에 대한 그리기 코드를 추가합니다.
}


// CModbusInterpreterView 인쇄

BOOL CModbusInterpreterView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// 기본적인 준비
	return DoPreparePrinting(pInfo);
}

void CModbusInterpreterView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 인쇄하기 전에 추가 초기화 작업을 추가합니다.
}

void CModbusInterpreterView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 인쇄 후 정리 작업을 추가합니다.
}


// CModbusInterpreterView 진단

#ifdef _DEBUG
void CModbusInterpreterView::AssertValid() const
{
	CView::AssertValid();
}

void CModbusInterpreterView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CModbusInterpreterDoc* CModbusInterpreterView::GetDocument() const // 디버그되지 않은 버전은 인라인으로 지정됩니다.
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CModbusInterpreterDoc)));
	return (CModbusInterpreterDoc*)m_pDocument;
}
#endif //_DEBUG


// CModbusInterpreterView 메시지 처리기
