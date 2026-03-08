#include "UI/OEMainHUDWidget.h"

void UOEMainHUDWidget::SwitchPage(EOEHUDPage NewPage)
{
    CurrentPage = NewPage;
    
    switch (NewPage)
    {
    case EOEHUDPage::Overview:
        UpdatePlanetDisplay();
        break;
    case EOEHUDPage::Galaxy:
        ShowPlanetSelector();
        break;
    case EOEHUDPage::Fleet:
        ShowFleetManager();
        break;
    case EOEHUDPage::Buildings:
        ShowBuildingQueue(CurrentPlanet.BuildQueue);
        break;
    case EOEHUDPage::Research:
        ShowResearchQueue();
        break;
    case EOEHUDPage::Alliance:
        ShowAllianceInfo();
        break;
    default:
        break;
    }
    
    RefreshHUD();
}
