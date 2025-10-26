#include "MainFrame.h"
#include <wx/wx.h>
#include <vector>
#include <string>
#include "HandyManny.h"

//global variables
char last_calc_operation = 'p'; //p s m d
std::string operations_todo;


enum IDs {
	myfirstBUTTON_ID = 2,
	mysecondBUTTON_ID = 3,
	mythirdBUTTON_ID = 4,
	myfourthBUTTON_ID = 5,
	myfifthBUTTON_ID = 6,
	mysixthBUTTON_ID = 7,
	myseventhBUTTON_ID = 8,
	myeighthBUTTON_ID = 9,
	myninthBUTTON_ID = 10,
	myzeroBUTTON_ID = 11,
	myplBUTTON_ID = 12,
	mysuBUTTON_ID = 13,
	mymuBUTTON_ID = 14,
	mydiBUTTON_ID = 15,
	myeqBUTTON_ID = 16,
	mydelBUTTON_ID = 17,
	myceBUTTON_ID = 18,
	myexBUTTON_ID = 19,
	myopBUTTON_ID = 20,
	mycpBUTTON_ID = 21,
	mysrBUTTON_ID = 22,
	mypiBUTTON_ID = 23,
	mypoBUTTON_ID = 24
};

wxBEGIN_EVENT_TABLE(MainFrame, wxFrame)
	EVT_BUTTON(myfirstBUTTON_ID, MainFrame::OnButtonClicked1)
	EVT_BUTTON(mysecondBUTTON_ID, MainFrame::OnButtonClicked2)
	EVT_BUTTON(mythirdBUTTON_ID, MainFrame::OnButtonClicked3)
	EVT_BUTTON(myfourthBUTTON_ID, MainFrame::OnButtonClicked4)
	EVT_BUTTON(myfifthBUTTON_ID, MainFrame::OnButtonClicked5)
	EVT_BUTTON(mysixthBUTTON_ID, MainFrame::OnButtonClicked6)
	EVT_BUTTON(myseventhBUTTON_ID, MainFrame::OnButtonClicked7)
	EVT_BUTTON(myeighthBUTTON_ID, MainFrame::OnButtonClicked8)
	EVT_BUTTON(myninthBUTTON_ID, MainFrame::OnButtonClicked9)
	EVT_BUTTON(myzeroBUTTON_ID, MainFrame::OnButtonClicked0)
	EVT_BUTTON(myplBUTTON_ID, MainFrame::OnButtonClickedpl)
	EVT_BUTTON(mysuBUTTON_ID, MainFrame::OnButtonClickedsu)
	EVT_BUTTON(mymuBUTTON_ID, MainFrame::OnButtonClickedmu)
	EVT_BUTTON(mydiBUTTON_ID, MainFrame::OnButtonClickeddi)
	EVT_BUTTON(myeqBUTTON_ID, MainFrame::OnButtonClickedeq)
	EVT_BUTTON(mydelBUTTON_ID, MainFrame::OnButtonClickeddel)
	EVT_BUTTON(myceBUTTON_ID, MainFrame::OnButtonClickedce)
	EVT_BUTTON(myexBUTTON_ID, MainFrame::OnButtonClickedex)
	EVT_BUTTON(myopBUTTON_ID, MainFrame::OnButtonClickedop)
	EVT_BUTTON(mycpBUTTON_ID, MainFrame::OnButtonClickedcp)
	EVT_BUTTON(mysrBUTTON_ID, MainFrame::OnButtonClickedsr)
	EVT_BUTTON(mypiBUTTON_ID, MainFrame::OnButtonClickedpi)
	EVT_BUTTON(mypoBUTTON_ID, MainFrame::OnButtonClickedpo)
wxEND_EVENT_TABLE()

MainFrame::MainFrame(const wxString& title): wxFrame(nullptr, wxID_ANY, title) {
	wxPanel* panel = new wxPanel(this);

	//wxButton* button1 = new wxButton(panel, myfirstBUTTON_ID, "1", wxPoint(150, 200), wxSize(75, 75));
	//wxButton* button2 = new wxButton(panel, mysecondBUTTON_ID, "2", wxPoint(225, 200), wxSize(75, 75));
	wxButton* button1 = new wxButton(panel, myfirstBUTTON_ID, "1", wxDefaultPosition, wxSize(75, 75));
	wxButton* button2 = new wxButton(panel, mysecondBUTTON_ID, "2", wxDefaultPosition, wxSize(75, 75));
	wxButton* button3 = new wxButton(panel, mythirdBUTTON_ID, "3", wxDefaultPosition, wxSize(75, 75));

	
	//wxButton* button3 = new wxButton(panel, mythirdBUTTON_ID, "3", wxPoint(300, 200), wxSize(75, 75));
	wxButton* button4 = new wxButton(panel, myfourthBUTTON_ID, "4", wxDefaultPosition, wxSize(75, 75));
	wxButton* button5 = new wxButton(panel, myfifthBUTTON_ID, "5", wxDefaultPosition, wxSize(75, 75));
	wxButton* button6 = new wxButton(panel, mysixthBUTTON_ID, "6", wxDefaultPosition, wxSize(75, 75));
	wxButton* button7 = new wxButton(panel, myseventhBUTTON_ID, "7", wxDefaultPosition, wxSize(75, 75));
	wxButton* button8 = new wxButton(panel, myeighthBUTTON_ID, "8", wxDefaultPosition, wxSize(75, 75));
	wxButton* button9 = new wxButton(panel, myninthBUTTON_ID, "9", wxDefaultPosition, wxSize(75, 75));
	wxButton* button0 = new wxButton(panel, myzeroBUTTON_ID, "0", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonpl = new wxButton(panel, myplBUTTON_ID, "+", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonsu = new wxButton(panel, mysuBUTTON_ID, "-", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonmu = new wxButton(panel, mymuBUTTON_ID, "*", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttondi = new wxButton(panel, mydiBUTTON_ID, "/", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttoneq = new wxButton(panel, myeqBUTTON_ID, "=", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttondel = new wxButton(panel, mydelBUTTON_ID, "DEL", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonce = new wxButton(panel, myceBUTTON_ID, "CE", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonex = new wxButton(panel, myexBUTTON_ID, "^", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonop = new wxButton(panel, myopBUTTON_ID, "(", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttoncp = new wxButton(panel, mycpBUTTON_ID, ")", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonsr = new wxButton(panel, mysrBUTTON_ID, "sqrt", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonpi = new wxButton(panel, mypiBUTTON_ID, "pi", wxDefaultPosition, wxSize(75, 75));
	wxButton* buttonpo = new wxButton(panel, mypoBUTTON_ID, ".", wxDefaultPosition, wxSize(75, 75));
	
	/*
	wxBoxSizer* boxSizer = new wxBoxSizer(wxHORIZONTAL);

	boxSizer->Add(button1, 1);
	boxSizer->Add(button2, 1);
	boxSizer->Add(button3, 1);
	boxSizer->Add(button4, 1);

	panel->SetSizer(boxSizer);
	boxSizer->SetSizeHints(this);*/

	wxGridSizer* gridSizer = new wxGridSizer(0, 4, wxSize(0, 0));
	wxSizerFlags flags = wxSizerFlags().Expand();

	gridSizer->Add(buttonop, flags);
	gridSizer->Add(buttoncp, flags);
	gridSizer->Add(buttondel, flags);
	gridSizer->Add(buttonce, flags);
	gridSizer->Add(buttonpi, flags);
	gridSizer->Add(buttonex, flags);
	gridSizer->Add(buttonsr, flags);
	gridSizer->Add(buttondi, flags);
	gridSizer->Add(button1, flags);
	gridSizer->Add(button2, flags);
	gridSizer->Add(button3, flags);
	gridSizer->Add(buttonmu, flags);
	gridSizer->Add(button4, flags);
	gridSizer->Add(button5, flags);
	gridSizer->Add(button6, flags);
	gridSizer->Add(buttonsu, flags);
	gridSizer->Add(button7, flags);
	gridSizer->Add(button8, flags);
	gridSizer->Add(button9, flags);
	gridSizer->Add(buttonpl, flags);
	gridSizer->Add(buttonpo, flags);
	gridSizer->Add(button0, flags);
	gridSizer->Add(buttoneq, flags);


	panel->SetSizer(gridSizer);
	gridSizer->SetSizeHints(this);


	CreateStatusBar();
}



void MainFrame::OnResize(wxSizeEvent& evt) {

}





void MainFrame::OnButtonClicked1(wxCommandEvent& evt) {
	operations_todo.push_back('1');
	wxLogStatus(operations_todo);
}

void MainFrame::OnButtonClicked2(wxCommandEvent& evt) {
	operations_todo.push_back('2');
	wxLogStatus(operations_todo);

}

void MainFrame::OnButtonClicked3(wxCommandEvent& evt) {
	operations_todo.push_back('3');
	wxLogStatus(operations_todo);

}

void MainFrame::OnButtonClicked4(wxCommandEvent& evt) {
	operations_todo.push_back('4');
	wxLogStatus(operations_todo);
}

void MainFrame::OnButtonClicked5(wxCommandEvent& evt) {
	operations_todo.push_back('5');
	wxLogStatus(operations_todo);

}

void MainFrame::OnButtonClicked6(wxCommandEvent& evt) {
	operations_todo.push_back('6');
	wxLogStatus(operations_todo);

}

void MainFrame::OnButtonClicked7(wxCommandEvent& evt) {
	operations_todo.push_back('7');
	wxLogStatus(operations_todo);
}

void MainFrame::OnButtonClicked8(wxCommandEvent& evt) {
	operations_todo.push_back('8');
	wxLogStatus(operations_todo);

}

void MainFrame::OnButtonClicked9(wxCommandEvent& evt) {
	operations_todo.push_back('9');
	wxLogStatus(operations_todo);

}

void MainFrame::OnButtonClicked0(wxCommandEvent& evt) {
	operations_todo.push_back('0');
	wxLogStatus(operations_todo);

}






//+
void MainFrame::OnButtonClickedpl(wxCommandEvent& evt) {
	InputValidation(operations_todo, '+');
	wxLogStatus(operations_todo);

}

//-
void MainFrame::OnButtonClickedsu(wxCommandEvent& evt) {
	InputValidation(operations_todo, '-');
	wxLogStatus(operations_todo);

}

//*
void MainFrame::OnButtonClickedmu(wxCommandEvent& evt) {
	InputValidation(operations_todo, '*');
	wxLogStatus(operations_todo);

}

//(div)
void MainFrame::OnButtonClickeddi(wxCommandEvent& evt) {
	InputValidation(operations_todo, '/');
	wxLogStatus(operations_todo);

}

//=
void MainFrame::OnButtonClickedeq(wxCommandEvent& evt) {
	InputValidation(operations_todo, '=');
	if (operations_todo.size() == 0) {
		wxLogStatus(operations_todo);
	}
	else if (operations_todo[operations_todo.length() - 1] == '=') {
		operations_todo = std::to_string(EverythingEquals(operations_todo));
		wxLogStatus(operations_todo);
	}
	else {
		wxLogStatus(operations_todo);
	}

}

void MainFrame::OnButtonClickeddel(wxCommandEvent& evt) {
	if (operations_todo.size() > 0) {
		operations_todo.pop_back();
	}
	wxLogStatus(operations_todo);

}

void MainFrame::OnButtonClickedce(wxCommandEvent& evt) {
	operations_todo.clear();
	wxLogStatus(operations_todo);

}

//^
void MainFrame::OnButtonClickedex(wxCommandEvent& evt) {
	InputValidation(operations_todo, '^');
	//operations_todo.push_back('^');
	wxLogStatus(operations_todo);

}

//(
void MainFrame::OnButtonClickedop(wxCommandEvent& evt) {
	operations_todo.push_back('(');
	wxLogStatus(operations_todo);

}

//)
void MainFrame::OnButtonClickedcp(wxCommandEvent& evt) {
	InputValidation(operations_todo, ')');
	//operations_todo.push_back(')');
	wxLogStatus(operations_todo);

}


//sqrt
void MainFrame::OnButtonClickedsr(wxCommandEvent& evt) {
	//InputValidation(operations_todo, '^');
	//operations_todo.push_back('^');
	wxLogStatus(operations_todo);

}


//pi
void MainFrame::OnButtonClickedpi(wxCommandEvent& evt) {
	operations_todo.push_back('3');
	wxLogStatus(operations_todo);

}


//.
void MainFrame::OnButtonClickedpo(wxCommandEvent& evt) {
	InputValidation(operations_todo, '.');
	wxLogStatus(operations_todo);

}