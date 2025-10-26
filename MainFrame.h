#pragma once
#include <wx/wx.h>

class MainFrame : public wxFrame
{
public:
	MainFrame(const wxString& title);
private:
	void OnResize(wxSizeEvent& evt);

	void OnButtonClicked1(wxCommandEvent& evt);
	void OnButtonClicked2(wxCommandEvent& evt);
	void OnButtonClicked3(wxCommandEvent& evt);
	void OnButtonClicked4(wxCommandEvent& evt);
	void OnButtonClicked5(wxCommandEvent& evt);
	void OnButtonClicked6(wxCommandEvent& evt);
	void OnButtonClicked7(wxCommandEvent& evt);
	void OnButtonClicked8(wxCommandEvent& evt);
	void OnButtonClicked9(wxCommandEvent& evt);
	void OnButtonClicked0(wxCommandEvent& evt);
	void OnButtonClickedpl(wxCommandEvent& evt);
	void OnButtonClickedsu(wxCommandEvent& evt);
	void OnButtonClickedmu(wxCommandEvent& evt);
	void OnButtonClickeddi(wxCommandEvent& evt);
	void OnButtonClickedeq(wxCommandEvent& evt);
	void OnButtonClickeddel(wxCommandEvent& evt);
	void OnButtonClickedce(wxCommandEvent& evt);
	void OnButtonClickedex(wxCommandEvent& evt);
	void OnButtonClickedop(wxCommandEvent& evt);
	void OnButtonClickedcp(wxCommandEvent& evt);
	void OnButtonClickedsr(wxCommandEvent& evt);
	void OnButtonClickedpi(wxCommandEvent& evt);
	void OnButtonClickedpo(wxCommandEvent& evt);
	wxDECLARE_EVENT_TABLE();
};

