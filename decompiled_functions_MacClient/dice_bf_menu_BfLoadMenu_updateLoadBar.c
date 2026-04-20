/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::BfLoadMenu::updateLoadBar
 * Entry: 004c4ec0
 * Naming: semantic
 */


/* dice::bf::menu::BfLoadMenu::updateLoadBar(float, float) */

void __thiscall
dice::bf::menu::BfLoadMenu::updateLoadBar(BfLoadMenu *this,float param_1,float param_2)

{
  int iVar2;
  undefined8 uVar1;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  ulonglong uVar6;
  int iVar7;
  double dVar8;
  float fStack0000001c;
  int *local_19c;
  string asStack_c8 [12];
  string asStack_bc [12];
  string asStack_b0 [12];
  string asStack_a4 [12];
  string asStack_98 [12];
  string local_8c [4];
  uint local_88;
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [12];
  string asStack_5c [92];
  
  dVar8 = (double)param_2;
  fStack0000001c = param_1;
  if (*levelManager == 0) {
    std::string::string(asStack_c8,(string *)(setup + 0x1c0));
    iVar7 = 0;
    for (local_19c = (int *)levelManager[4]; local_19c != levelManager + 3;
        local_19c = (int *)local_19c[1]) {
      iVar7 = local_19c[2];
      Level::getDirectory();
      Level::getFilename();
      std::operator+(asStack_98,asStack_b0,asStack_a4);
      std::operator+(asStack_bc,(char *)asStack_98);
      std::string::~string(asStack_98);
      std::string::~string(asStack_a4);
      std::string::~string(asStack_b0);
      iVar2 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_bc,asStack_c8);
      if (iVar2 == 0) {
        std::string::~string(asStack_bc);
        break;
      }
      std::string::~string(asStack_bc);
    }
    *levelManager = iVar7;
    std::string::~string(asStack_c8);
  }
  else if (*(int *)(bfMenu + 0x508) == 0) {
    Level::getBackgroundMusic();
    if (-1 < (longlong)(-(((ulonglong)(byte)local_8c[0] << 0x20) >> 0x27) << 0x20)) {
      local_88 = (byte)local_8c[0] & 0x7f;
    }
    std::string::~string(local_8c);
    if ((char)((ulonglong)(LZCOUNT(local_88) << 0x20) >> 0x25) == '\0') {
      Level::getBackgroundMusic();
      uVar1 = Setup::getCurrentModPath(setup);
      std::operator+(asStack_74,uVar1,asStack_80);
      uVar3 = BfMenu::loadMusic(bfMenu,asStack_74);
      *(undefined4 *)(bfMenu + 0x508) = uVar3;
      std::string::~string(asStack_74);
      std::string::~string(asStack_80);
    }
  }
  (**(code **)(*ref2::io::inputDeviceManager + 0x20))(dVar8);
  piVar4 = (int *)(**(code **)(*ref2::io::inputDeviceManager + 0x10))
                            (ref2::io::inputDeviceManager,2);
  if ((piVar4 == (int *)0x0) || (cVar5 = (**(code **)(*piVar4 + 0x28))(piVar4,1), cVar5 == '\0')) {
    *(undefined4 *)(bfMenu + 0x15c) = 2;
    bfMenu[0x164] = (BfMenu)0x1;
    this[0x76] = (BfLoadMenu)0x1;
    bfMenu[0x17c] = (BfMenu)0x0;
    *(undefined4 *)(*(int *)(menuManager + 0x28) + 0x18) = 0;
    *(undefined4 *)(*(int *)(menuManager + 0x24) + 0x14) = 0;
    *(undefined4 *)(*(int *)(menuManager + 0x24) + 0x18) = 0;
    *(undefined4 *)(*(int *)(menuManager + 0x1c) + 0x78) = 0;
    *(undefined4 *)(*(int *)(menuManager + 0x1c) + 0x74) = 0;
    SingleplayerMenu::setShowSkirmishDisconnectConfirm(*(SingleplayerMenu **)(menuManager + 0x2c),0)
    ;
    SingleplayerMenu::setShowCampaignDisconnectConfirm(*(SingleplayerMenu **)(menuManager + 0x2c),0)
    ;
    *(float *)(this + 0x38) = fStack0000001c;
    BfMenu::playMusic(bfMenu,2);
    (**(code **)(**(int **)(this + 4) + 0x50))(dVar8);
  }
  else {
    if (*(int *)(bfMenu + 0x4c8) == 2) {
      if (bfMenu[0x1f0] == (BfMenu)0x0) {
        uVar6 = 7;
      }
      else {
        uVar6 = 6;
      }
    }
    else {
      uVar6 = (ulonglong)*(uint *)(bfMenu + 0x4c8);
    }
    ref2::formatString((char *)asStack_68,"+goToInterface %d",uVar6);
    std::string::string(asStack_5c,"");
    Setup::restartBf1942exe(setup,asStack_68);
    std::string::~string(asStack_5c);
    std::string::~string(asStack_68);
  }
  return;
}


