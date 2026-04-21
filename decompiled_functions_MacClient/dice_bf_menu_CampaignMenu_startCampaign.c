/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CampaignMenu::startCampaign
 * Entry: 004a85ac
 * Naming: semantic
 */


/* dice::bf::menu::CampaignMenu::startCampaign() */

undefined8 __thiscall dice::bf::menu::CampaignMenu::startCampaign(CampaignMenu *this)

{
  undefined8 uVar1;
  string *psVar2;
  byte *pbVar3;
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [84];
  
  if (*levelManager == 0) {
    uVar1 = 0;
  }
  else {
    if (((*(int *)(bfMenu + 0x4c8) != -1) && (*(int *)(*(int *)(menuManager + 0x38) + 0x3c) != 0))
       && (*(int *)(this + 0x44) == 0)) {
      *(undefined4 *)(this + 0x44) = 1;
      BfMenu::playMenuCancel(bfMenu);
      return 1;
    }
    if (*(int *)(this + 0x44) == 2) {
      *(undefined4 *)(this + 0x44) = 0;
    }
    if (this[0x52] == (CampaignMenu)0x0) {
      SingleplayerMenu::saveSinglePlayerSettings(*(SingleplayerMenu **)(this + 8));
      GeneralOptions::saveGeneralOptionsFromCode(*(GeneralOptions **)(menuManager + 0xc));
      BfMenu::playMenuOk(bfMenu);
      *(undefined4 *)(this + 0x48) = *(undefined4 *)(*(int *)(this + 8) + 0x10);
      if (game == 0) {
        psVar2 = (string *)MenuManager::getProfile(menuManager);
        std::string::string(asStack_6c,psVar2);
        restartStartCampaign(this,asStack_6c,*(undefined4 *)(this + 0x48),this[0x50]);
        std::string::~string(asStack_6c);
      }
      else {
        pbVar3 = (byte *)MenuManager::getProfile(menuManager);
        if ((longlong)(-(((ulonglong)*pbVar3 << 0x20) >> 0x27) << 0x20) < 0) {
          pbVar3 = *(byte **)(pbVar3 + 8);
        }
        else {
          pbVar3 = pbVar3 + 1;
        }
        ref2::formatString((char *)asStack_78,
                           "+continueCampaign 1 +campaignProfile %s +campaignId %d +newCampaign 1",
                           pbVar3,(ulonglong)*(uint *)(this + 0x48));
        std::string::string(asStack_60,asStack_78);
        std::string::string(asStack_54,"");
        Setup::restartBf1942exe(setup,asStack_60,asStack_54);
        std::string::~string(asStack_54);
        std::string::~string(asStack_60);
        std::string::~string(asStack_78);
      }
      uVar1 = 1;
    }
    else {
      *(undefined4 *)(this + 0x54) = 1;
      BfMenu::playMenuCancel(bfMenu);
      uVar1 = 1;
    }
  }
  return uVar1;
}


