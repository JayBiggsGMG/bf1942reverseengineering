/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::sendPlayerStats
 * Entry: 003fa398
 * Naming: semantic
 */


/* dice::bf::GameServer::sendPlayerStats() */

void __thiscall dice::bf::GameServer::sendPlayerStats(GameServer *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined ***pppuVar5;
  undefined ***pppuVar6;
  __tree_node_base *local_130;
  __tree_node_base *local_12c;
  __tree_node_base *local_128;
  undefined **local_124 [2];
  undefined4 local_11c;
  char local_118;
  undefined1 local_117;
  undefined **local_d8 [2];
  undefined4 local_d0;
  char local_cc;
  undefined1 local_cb;
  undefined **local_8c [2];
  undefined4 local_84;
  char local_80;
  undefined1 local_7f;
  
  this[0x310] = (GameServer)0x0;
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    piVar3 = (int *)getBFPlayer(*(IPlayer **)(iVar1 + 8));
    local_130 = (__tree_node_base *)piVar3[0x37];
    while (local_130 != (__tree_node_base *)(piVar3 + 0x36)) {
      pppuVar6 = local_124;
      local_11c = 0;
      local_124[0] = &PTR_getType_0092a90c;
      pppuVar5 = pppuVar6;
      for (iVar4 = 0; (local_130 != (__tree_node_base *)(piVar3 + 0x36) && (iVar4 < 10));
          iVar4 = iVar4 + 1) {
        *(int *)((int)pppuVar6 + 0xe) = *(int *)(local_130 + 0xc);
        pppuVar6 = pppuVar6 + 1;
        *(undefined2 *)((int)pppuVar5 + 0x36) = *(undefined2 *)(local_130 + 0x10);
        pppuVar5 = (undefined ***)((int)pppuVar5 + 2);
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_130);
      }
      if (iVar4 != 0) {
        local_118 = (char)iVar4 + -1;
        local_117 = (**(code **)(*piVar3 + 0x48))(piVar3);
        (**(code **)(*(int *)this + 0x210))(this,local_124,1);
      }
      local_124[0] = (undefined **)&DAT_0092abdc;
    }
    local_12c = (__tree_node_base *)piVar3[0x3a];
    while (local_12c != (__tree_node_base *)(piVar3 + 0x39)) {
      pppuVar6 = local_d8;
      local_d0 = 0;
      local_d8[0] = &PTR_getType_0092a8e8;
      pppuVar5 = pppuVar6;
      for (iVar4 = 0; (local_12c != (__tree_node_base *)(piVar3 + 0x39) && (iVar4 < 10));
          iVar4 = iVar4 + 1) {
        *(int *)((int)pppuVar6 + 0xe) = *(int *)(local_12c + 0xc);
        pppuVar6 = pppuVar6 + 1;
        *(undefined2 *)((int)pppuVar5 + 0x36) = *(undefined2 *)(local_12c + 0x10);
        pppuVar5 = (undefined ***)((int)pppuVar5 + 2);
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_12c);
      }
      if (iVar4 != 0) {
        local_cc = (char)iVar4 + -1;
        local_cb = (**(code **)(*piVar3 + 0x48))(piVar3);
        (**(code **)(*(int *)this + 0x210))(this,local_d8,1);
      }
      local_d8[0] = (undefined **)&DAT_0092abdc;
    }
    local_128 = (__tree_node_base *)piVar3[0x3d];
    while (local_128 != (__tree_node_base *)(piVar3 + 0x3c)) {
      pppuVar6 = local_8c;
      local_84 = 0;
      local_8c[0] = &PTR_getType_0092a8c4;
      pppuVar5 = pppuVar6;
      for (iVar4 = 0; (local_128 != (__tree_node_base *)(piVar3 + 0x3c) && (iVar4 < 10));
          iVar4 = iVar4 + 1) {
        *(int *)((int)pppuVar6 + 0xe) = *(int *)(local_128 + 0xc);
        pppuVar6 = pppuVar6 + 1;
        *(undefined2 *)((int)pppuVar5 + 0x36) = *(undefined2 *)(local_128 + 0x10);
        pppuVar5 = (undefined ***)((int)pppuVar5 + 2);
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_128);
      }
      if (iVar4 != 0) {
        local_80 = (char)iVar4 + -1;
        local_7f = (**(code **)(*piVar3 + 0x48))(piVar3);
        (**(code **)(*(int *)this + 0x210))(this,local_8c,1);
      }
      local_8c[0] = (undefined **)&DAT_0092abdc;
    }
  }
  return;
}


