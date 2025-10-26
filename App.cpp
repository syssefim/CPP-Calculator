#include "App.h"
#include "MainFrame.h"
#include <wx/wx.h>

wxIMPLEMENT_APP(App);

bool App::OnInit() {
	MainFrame* mainFrame = new MainFrame("Calc GUI");
	mainFrame->SetClientSize(500, 600);
	mainFrame->Center();
	mainFrame->Show();
	return true;
}
