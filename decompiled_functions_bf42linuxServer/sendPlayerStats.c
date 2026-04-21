// Original: sendPlayerStats
// Cleaned: sendPlayerStats
// Address: 0x0815A520


/* dice::bf::GameServer::sendPlayerStats() */

void __thiscall dice::bf::GameServer::sendPlayerStats(GameServer *this)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_1a8;
  int local_1a4;
  int local_1a0 [77];
  undefined **local_6c [2];
  undefined4 local_64;
  char local_60;
  undefined1 local_5f;
  undefined4 auStack_5e [10];
  undefined2 auStack_36 [19];
  
  this[0x2e0] = (GameServer)0x0;
  piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar3 = *(int **)*piVar2;
  if (piVar3 != (int *)*piVar2) {
    do {
      piVar4 = (int *)getBFPlayer((IPlayer *)piVar3[2]);
      iVar5 = *(int *)(piVar4[0x31] + 8);
      local_1a0[0] = iVar5;
      if (iVar5 != piVar4[0x31]) {
        do {
          iVar6 = 0;
          local_64 = 0;
          local_6c[0] = &PTR_getType_086c8108;
          while( true ) {
            bVar1 = false;
            if ((iVar5 != piVar4[0x31]) && (iVar6 < 10)) {
              bVar1 = true;
            }
            if (!bVar1) break;
            auStack_5e[iVar6] = *(undefined4 *)(iVar5 + 0x10);
            auStack_36[iVar6] = *(undefined2 *)(local_1a0[0] + 0x14);
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_1a0);
            iVar6 = iVar6 + 1;
            iVar5 = local_1a0[0];
          }
          if (iVar6 != 0) {
            local_60 = (char)iVar6 + -1;
            local_5f = (**(code **)(*piVar4 + 0x48))(piVar4);
            (**(code **)(*(int *)this + 0x210))(this,local_6c,1);
            iVar5 = local_1a0[0];
          }
          local_6c[0] = &PTR___cxa_pure_virtual_086c85f0;
        } while (iVar5 != piVar4[0x31]);
      }
      iVar5 = *(int *)(piVar4[0x34] + 8);
      local_1a4 = iVar5;
      if (iVar5 != piVar4[0x34]) {
        do {
          iVar6 = 0;
          local_64 = 0;
          local_6c[0] = &PTR_getType_086c80c8;
          while( true ) {
            bVar1 = false;
            if ((iVar5 != piVar4[0x34]) && (iVar6 < 10)) {
              bVar1 = true;
            }
            if (!bVar1) break;
            auStack_5e[iVar6] = *(undefined4 *)(iVar5 + 0x10);
            auStack_36[iVar6] = *(undefined2 *)(local_1a4 + 0x14);
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_1a4);
            iVar6 = iVar6 + 1;
            iVar5 = local_1a4;
          }
          if (iVar6 != 0) {
            local_60 = (char)iVar6 + -1;
            local_5f = (**(code **)(*piVar4 + 0x48))(piVar4);
            (**(code **)(*(int *)this + 0x210))(this,local_6c,1);
            iVar5 = local_1a4;
          }
          local_6c[0] = &PTR___cxa_pure_virtual_086c85f0;
        } while (iVar5 != piVar4[0x34]);
      }
      iVar5 = *(int *)(piVar4[0x37] + 8);
      local_1a8 = iVar5;
      if (iVar5 != piVar4[0x37]) {
        do {
          iVar6 = 0;
          local_64 = 0;
          local_6c[0] = &PTR_getType_086c8088;
          while( true ) {
            bVar1 = false;
            if ((iVar5 != piVar4[0x37]) && (iVar6 < 10)) {
              bVar1 = true;
            }
            if (!bVar1) break;
            auStack_5e[iVar6] = *(undefined4 *)(iVar5 + 0x10);
            auStack_36[iVar6] = *(undefined2 *)(local_1a8 + 0x14);
            std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_1a8);
            iVar6 = iVar6 + 1;
            iVar5 = local_1a8;
          }
          if (iVar6 != 0) {
            local_60 = (char)iVar6 + -1;
            local_5f = (**(code **)(*piVar4 + 0x48))(piVar4);
            (**(code **)(*(int *)this + 0x210))(this,local_6c,1);
            iVar5 = local_1a8;
          }
          local_6c[0] = &PTR___cxa_pure_virtual_086c85f0;
        } while (iVar5 != piVar4[0x37]);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*piVar2);
  }
  return;
}

