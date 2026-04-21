// Original: getLevel
// Cleaned: getLevel
// Address: 0x08461230


/* dice::bf::menu::LevelManager::getLevel(std::string const&) */

string * __thiscall dice::bf::menu::LevelManager::getLevel(LevelManager *this,string *param_1)

{
  int *piVar1;
  string *psVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int local_4c [4];
  int *local_3c [4];
  int *local_2c;
  
  local_2c = (int *)**(int **)(this + 8);
  local_3c[0] = *(int **)(this + 8);
  if (local_2c != local_3c[0]) {
    do {
      bVar3 = false;
      bVar4 = false;
      psVar2 = (string *)local_2c[2];
      std::string::string((string *)local_3c,psVar2 + 4);
      iVar5 = ref2::compareIgnoreCase((string *)local_3c,param_1);
      if (iVar5 == 0) {
LAB_0846127f:
        bVar4 = true;
      }
      else {
        bVar3 = true;
        std::string::string((string *)local_4c,psVar2);
        iVar5 = ref2::compareIgnoreCase((string *)local_4c,param_1);
        if (iVar5 == 0) goto LAB_0846127f;
      }
      if (bVar3) {
        LOCK();
        piVar1 = (int *)(local_4c[0] + -4);
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
      }
      LOCK();
      piVar1 = local_3c[0] + -1;
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -3));
      }
      if (bVar4) {
        return psVar2;
      }
      local_2c = (int *)*local_2c;
      local_3c[0] = *(int **)(this + 8);
    } while (local_2c != local_3c[0]);
  }
  return (string *)0x0;
}

