// Original: hasGamePlayMode
// Cleaned: hasGamePlayMode
// Address: 0x084613C0


/* dice::bf::menu::LevelManager::hasGamePlayMode(dice::bf::GamePlayMode, std::string const&) */

undefined4 __thiscall
dice::bf::menu::LevelManager::hasGamePlayMode(LevelManager *this,undefined4 param_2,string *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *local_4c [4];
  int *local_3c;
  int local_2c [7];
  
  iVar2 = getLevel(this,param_3);
  getStringFromGamePlayMode((string *)local_2c,this,param_2);
  if (iVar2 != 0) {
    local_3c = (int *)**(int **)(iVar2 + 0x14);
    local_4c[0] = *(int **)(iVar2 + 0x14);
    if (local_3c != local_4c[0]) {
      do {
        std::string::string((string *)local_4c,(string *)(local_3c + 2));
        iVar3 = ref2::compareIgnoreCase((string *)local_2c,(string *)local_4c);
        if (iVar3 == 0) {
          LOCK();
          piVar1 = local_4c[0] + -1;
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
          }
          LOCK();
          piVar1 = (int *)(local_2c[0] + -4);
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
          }
          return 1;
        }
        LOCK();
        piVar1 = local_4c[0] + -1;
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
        }
        local_3c = (int *)*local_3c;
        local_4c[0] = *(int **)(iVar2 + 0x14);
      } while (local_3c != local_4c[0]);
    }
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

