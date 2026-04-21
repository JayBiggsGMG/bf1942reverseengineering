/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf5Setup13startJoinGameERKSsS4_iSs
 * Entry: 005dbd5c
 * Naming: semantic
 */


undefined8
__ZN4dice2bf5Setup13startJoinGameERKSsS4_iSs
          (Setup *param_1,string *param_2,string *param_3,undefined8 param_4,string *param_5)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  if (param_1[0xd8] == (Setup)0x0) {
    param_1[0x2c2] = (Setup)0x0;
    dice::bf::RenderSetup::enableLoadScreen(*(RenderSetup **)(param_1 + 0x21c),1);
    std::string::string(asStack_68,"");
    dice::bf::Setup::loadWorld(param_1,asStack_68);
    std::string::~string(asStack_68);
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    iVar3 = std::string::compare(param_3,"");
    if (iVar3 == 0) {
      std::string::string(asStack_5c,"DEFAULT_PLAYER_NAME");
      dice::ref2::Locale::getAnsiLocale(asStack_50);
      std::string::assign((string *)&local_80,asStack_50);
      std::string::~string(asStack_50);
      std::string::~string(asStack_5c);
    }
    else {
      std::string::assign((string *)&local_80,param_3);
    }
    *(undefined4 *)(param_1 + 0x1a0) = 1;
    dice::bf::setGame((uint)1.69561e-40);
    cVar4 = (**(code **)(*dice::bf::game + 0xc))();
    if (cVar4 == '\0') {
      std::string::~string((string *)&local_80);
      uVar2 = 0;
    }
    else {
      local_74 = 0;
      local_70 = 0;
      local_6c = 0;
      iVar3 = std::string::compare(param_2,"");
      if (iVar3 == 0) {
        std::string::assign((string *)&local_74,"mattiash2");
      }
      else {
        std::string::assign((string *)&local_74,param_2);
      }
      (**(code **)(*dice::bf::game + 0x11c))(dice::bf::game,param_1 + 0x580);
      std::string::string(asStack_44,(string *)&local_74);
      std::string::string(asStack_38,(string *)&local_80);
      std::string::string(asStack_2c,param_5);
      iVar3 = dice::bf::Setup::connectToServer(param_1,asStack_44,asStack_38,param_4,asStack_2c);
      std::string::~string(asStack_2c);
      std::string::~string(asStack_38);
      std::string::~string(asStack_44);
      std::string::assign((string *)(param_1 + 0x228),(string *)&local_74);
      std::string::assign((string *)(param_1 + 0x234),(string *)&local_80);
      if ((iVar3 == 0) &&
         (((iVar1 = *(int *)(param_1 + 0xc4), *(int *)(iVar1 + 0x210) != 0 ||
           (*(int *)(iVar1 + 0x240) != 0)) || (*(int *)(iVar1 + 0x228) != 0)))) {
        dice::bf::RenderSetup::enableLoadScreen(*(RenderSetup **)(param_1 + 0x21c),0);
        std::string::~string((string *)&local_74);
        std::string::~string((string *)&local_80);
        uVar2 = 0;
      }
      else if (iVar3 == 1) {
        param_1[200] = (Setup)0x0;
        (**(code **)(*dice::ref2::world::objectManager + 100))();
        dice::bf::RenderSetup::enableLoadScreen(*(RenderSetup **)(param_1 + 0x21c),0);
        std::string::~string((string *)&local_74);
        std::string::~string((string *)&local_80);
        uVar2 = 1;
      }
      else {
        if (iVar3 == 2) {
          *(undefined4 *)(*(int *)(dice::bf::menu::menuManager + 0x38) + 8) = 2;
        }
        else if (iVar3 == 3) {
          *(undefined4 *)(*(int *)(dice::bf::menu::menuManager + 0x38) + 8) = 3;
        }
        else if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(dice::bf::menu::menuManager + 0x38) + 0x34) = 2;
        }
        else if (iVar3 == 6) {
          *(undefined4 *)(*(int *)(dice::bf::menu::menuManager + 0x38) + 0x34) = 4;
        }
        else {
          *(undefined4 *)(*(int *)(dice::bf::menu::menuManager + 0x38) + 0x34) = 1;
        }
        dice::bf::RenderSetup::enableLoadScreen(*(RenderSetup **)(param_1 + 0x21c),0);
        std::string::~string((string *)&local_74);
        std::string::~string((string *)&local_80);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


