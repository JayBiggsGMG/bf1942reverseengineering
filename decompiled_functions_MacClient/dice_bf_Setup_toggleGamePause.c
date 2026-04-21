/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::toggleGamePause
 * Entry: 005dd014
 * Naming: semantic
 */


/* dice::bf::Setup::toggleGamePause(__bool8) */

void __thiscall dice::bf::Setup::toggleGamePause(Setup *this,Setup param_2)

{
  int iVar1;
  string asStack_30 [12];
  string asStack_24 [12];
  undefined4 local_18;
  uint uStack_14;
  
  iVar1 = (**(code **)(*game + 8))(game,0x1d4c1);
  if ((iVar1 != 0) && (iVar1 = (**(code **)(*game + 0x74))(), iVar1 != 2)) {
    if (this[0x57c] == (Setup)0x0) {
      this[0x57c] = (Setup)0x1;
      this[0x57d] = param_2;
    }
    else {
      iVar1 = (**(code **)(*game + 0x74))();
      if (iVar1 != 3) {
        this[0x57c] = (Setup)0x0;
        iVar1 = (**(code **)(*game + 0x74))();
        if (iVar1 == 4) {
          BfMenu::clearPauseMessage(*(BfMenu **)(this + 0xc4));
          (**(code **)(*game + 0x78))(game,DAT_00a90ee8);
          std::string::string(asStack_30,"Default");
          local_18 = 0x43300000;
          uStack_14 = *(uint *)(*(int *)(menu::menuManager + 0x10) + 0x14) ^ 0x80000000;
          GroupVolumeManager::setVolume
                    ((double)((float)((double)CONCAT44(0x43300000,uStack_14) - 4503601774854144.0) /
                             100.0),asStack_30);
          std::string::~string(asStack_30);
        }
        else {
          if (param_2 == (Setup)0x0) {
            BfMenu::clearPauseMessage(*(BfMenu **)(this + 0xc4));
          }
          else {
            BfMenu::outputPauseMessage(*(BfMenu **)(this + 0xc4));
          }
          DAT_00a90ee8 = (**(code **)(*game + 0x74))();
          (**(code **)(*game + 0x78))(game,4);
          std::string::string(asStack_24,"Default");
          GroupVolumeManager::setVolume(0,asStack_24);
          std::string::~string(asStack_24);
        }
      }
    }
  }
  return;
}


