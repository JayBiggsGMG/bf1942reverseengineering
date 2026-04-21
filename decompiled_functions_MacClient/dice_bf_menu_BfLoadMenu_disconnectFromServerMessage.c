/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::disconnectFromServerMessage
 * Entry: 004c5b24
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::disconnectFromServerMessage(dice::bf::menu::CancelMultiplayerType,
   std::string const&) */

void __thiscall
dice::bf::menu::BfLoadMenu::disconnectFromServerMessage
          (BfLoadMenu *this,undefined4 param_2,string *param_3)

{
  uint uVar1;
  string asStack_10c [12];
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  if (this[0x24] == (BfLoadMenu)0x0) {
    *(undefined1 *)(setup + 200) = 1;
    *(undefined4 *)(bfMenu + 0xf0) = 0;
    BfMenu::stopMusic(bfMenu);
    BfMenu::playMusic(bfMenu,1);
    this[0x24] = (BfLoadMenu)0x1;
    BfMenu::playMenuInvalid(bfMenu);
    if ((longlong)(-(((ulonglong)(byte)*param_3 << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(param_3 + 4);
    }
    else {
      uVar1 = (byte)*param_3 & 0x7f;
    }
    if (uVar1 == 0) {
      switch(param_2) {
      default:
        std::string::string(asStack_64,"ERROR_DISCONNECT_FROM_SERVER");
        BfMenu::showErrorDialog(bfMenu,asStack_64);
        std::string::~string(asStack_64);
        break;
      case 1:
        std::string::string(asStack_e8,"ERROR_DISCONNECT_FROM_SERVER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_e8);
        break;
      case 2:
        std::string::string(asStack_dc,"ERROR_INVALID_CD_KEY");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_dc);
        break;
      case 3:
        std::string::string(asStack_d0,"ERROR_CD_KEY_IN_USE");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_d0);
        break;
      case 4:
        std::string::string(asStack_c4,"ERROR_KICKED_FROM_SERVER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_c4);
        break;
      case 5:
        std::string::string(asStack_b8,"ERROR_BANNED_FROM_SERVER");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_b8);
        break;
      case 6:
        std::string::string(asStack_ac,"ERROR_INVALID_CD_KEY");
        BfMenu::showErrorDialogWithExit(bfMenu,asStack_ac);
        std::string::~string(asStack_ac);
        break;
      case 7:
        std::string::string(asStack_a0,"ERROR_MESSAGE_CORRUPT_DATA");
        BfMenu::showErrorDialogWithExit(bfMenu,asStack_a0);
        std::string::~string(asStack_a0);
        break;
      case 8:
        std::string::string(asStack_94,"ERROR_MESSAGE_CORRUPT_DATA");
        BfMenu::showErrorDialog(bfMenu,asStack_94);
        std::string::~string(asStack_94);
        break;
      case 10:
        std::string::string(asStack_70,"ERROR_MESSAGE_DATA_DIFFERS");
        BfMenu::showErrorDialog(bfMenu,asStack_70);
        std::string::~string(asStack_70);
        break;
      case 0xb:
        std::string::string(asStack_88,"INFO_MESSAGE_MAP_NOT_FOUND");
        BfMenu::showErrorDialog(bfMenu,asStack_88);
        std::string::~string(asStack_88);
        break;
      case 0xc:
        std::string::string(asStack_7c,"INFO_MESSAGE_MAP_NOT_FOUND_DOWNLOAD_QUESTION");
        BfMenu::showInfoDialogYesNo(bfMenu,asStack_7c);
        std::string::~string(asStack_7c);
        break;
      case 0xd:
        std::string::string(asStack_f4,(string *)bfMenu);
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_f4);
      }
    }
    else {
      std::string::string(asStack_10c,"ERROR_KICKED_FROM_SERVER");
      std::string::string(asStack_100,param_3);
      BfMenu::showBigErrorDialog(bfMenu);
      std::string::~string(asStack_100);
      std::string::~string(asStack_10c);
    }
    *(undefined4 *)(this + 0x28) = param_2;
    *(undefined4 *)(this + 0x3c) = 0xffffffff;
    this[0x76] = (BfLoadMenu)0x0;
    *(undefined4 *)(bfMenu + 0x1e8) = 0;
    *(undefined4 *)(bfMenu + 0x4c8) = 0xffffffff;
    std::string::string(asStack_58,"Default");
    GroupVolumeManager::setVolume(0,asStack_58);
    std::string::~string(asStack_58);
    setShowLoadingText(this,0);
    *(undefined4 *)(bfMenu + 0x228) = 0;
    *(undefined4 *)(bfMenu + 0x15c) = 2;
    *(float *)(bfMenu + 0x184) = 2.0;
  }
  return;
}


