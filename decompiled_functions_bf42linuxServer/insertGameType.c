// Original: insertGameType
// Cleaned: insertGameType
// Address: 0x084610B0


/* dice::bf::menu::LevelManager::insertGameType(dice::bf::menu::Level*, std::string) */

void __thiscall
dice::bf::menu::LevelManager::insertGameType(LevelManager *this,int param_1,string *param_3)

{
  int iVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  uint local_54;
  uint local_50;
  char *local_4c [4];
  int *local_3c;
  char *local_2c;
  
  local_4c[0] = *(char **)(param_1 + 0x14);
  local_3c = (int *)std::
                    __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
  if ((string *)(local_3c + 2) != (string *)0x0) {
    std::string::string((string *)(local_3c + 2),param_3);
  }
  *local_3c = (int)local_4c[0];
  local_3c[1] = *(int *)((int)local_4c[0] + 4);
  **(int **)((int)local_4c[0] + 4) = (int)local_3c;
  *(int **)((int)local_4c[0] + 4) = local_3c;
  bVar2 = false;
  local_2c = (char *)**(undefined4 **)(this + 0xc);
  local_4c[0] = *(char **)(this + 0xc);
  if (local_2c != local_4c[0]) {
    do {
      std::string::string((string *)local_4c,(string *)(local_2c + 8));
      local_54 = *(uint *)(local_4c[0] + -0xc);
      local_50 = *(uint *)(*(int *)param_3 + -0xc);
      puVar3 = std::min<unsigned_int>(&local_54,&local_50);
      uVar5 = *puVar3;
      bVar8 = true;
      pcVar6 = local_4c[0];
      pcVar7 = *(char **)param_3;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar8 = *pcVar6 == *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if ((bVar8) && (local_54 == local_50)) {
        bVar2 = true;
        LOCK();
        piVar4 = (int *)(local_4c[0] + -4);
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
        break;
      }
      LOCK();
      piVar4 = (int *)(local_4c[0] + -4);
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
      }
      local_2c = *(char **)local_2c;
      local_4c[0] = *(char **)(this + 0xc);
    } while (local_2c != local_4c[0]);
  }
  if (!bVar2) {
    local_3c = (int *)**(int **)(this + 0xc);
    piVar4 = (int *)std::list<std::string,std::allocator<std::string>>::_M_create_node
                              ((list<std::string,std::allocator<std::string>> *)(this + 0xc),param_3
                              );
    *piVar4 = (int)local_3c;
    piVar4[1] = *(int *)((int)local_3c + 4);
    **(int **)((int)local_3c + 4) = (int)piVar4;
    *(int **)((int)local_3c + 4) = piVar4;
  }
  return;
}

