/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::clearWorld
 * Entry: 003fefc4
 * Naming: semantic
 */


/* dice::bf::GameServer::clearWorld() */

void __thiscall dice::bf::GameServer::clearWorld(GameServer *this)

{
  int iVar2;
  int *piVar3;
  char cVar8;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar1;
  double dVar9;
  double dVar10;
  __tree_node_base *local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  dVar9 = 0.0;
  dVar10 = 1.0;
  for (iVar6 = *(int *)(iVar2 + 8); iVar6 != iVar2 + 4; iVar6 = *(int *)(iVar6 + 4)) {
    piVar3 = (int *)getBFPlayer(*(IPlayer **)(iVar6 + 8));
    if (*(char *)((int)piVar3 + 0x89) == '\x01') {
      killPlayer(this,piVar3,0);
      cVar8 = (**(code **)(*piVar3 + 0x5c))(piVar3);
      if (cVar8 != '\0') {
        local_fc = (float)dVar9;
        local_f8 = (float)dVar9;
        local_f4 = (float)dVar9;
        local_f0 = local_fc;
        local_ec = local_f8;
        local_e8 = local_f4;
        piVar4 = (int *)(**(code **)(*piVar3 + 0x3c))(piVar3);
        (**(code **)(*piVar4 + 0x34))(piVar4,&local_fc);
      }
    }
    cVar8 = (**(code **)(*piVar3 + 0x5c))(piVar3);
    if (cVar8 == '\0') {
      ref2::world::FreeCamera::setDeathCamera((FreeCamera *)piVar3[0x21],1,0);
      if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
        local_a8 = (float)dVar9;
        fStack_a4 = (float)dVar9;
        DAT_00975218 = CONCAT44(local_a8,fStack_a4);
        local_a0 = (float)dVar9;
        fStack_9c = (float)dVar10;
        DAT_00975220 = CONCAT44(local_a0,fStack_9c);
        local_b8 = (float)dVar9;
        fStack_b4 = (float)dVar9;
        DAT_00975208 = CONCAT44(local_b8,fStack_b4);
        local_b0 = (float)dVar10;
        fStack_ac = (float)dVar9;
        DAT_00975210 = CONCAT44(local_b0,fStack_ac);
        local_c8 = (float)dVar9;
        fStack_c4 = (float)dVar10;
        DAT_009751f8 = CONCAT44(local_c8,fStack_c4);
        local_c0 = (float)dVar9;
        fStack_bc = (float)dVar9;
        DAT_00975200 = CONCAT44(local_c0,fStack_bc);
        local_d8 = (float)dVar10;
        fStack_d4 = (float)dVar9;
        ref2::BaseMatrix4<float>::getIdentity()::identity = CONCAT44(local_d8,fStack_d4);
        local_d0 = (float)dVar9;
        fStack_cc = (float)dVar9;
        DAT_009751f0 = CONCAT44(local_d0,fStack_cc);
        __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
      }
      local_98 = ref2::BaseMatrix4<float>::getIdentity()::identity;
      local_90 = DAT_009751f0;
      local_88 = DAT_009751f8;
      local_80 = DAT_00975200;
      local_78 = DAT_00975208;
      local_70 = DAT_00975210;
      local_68 = DAT_00975218;
      local_60 = DAT_00975220;
      (**(code **)(*(int *)piVar3[0x21] + 0x3c))((int *)piVar3[0x21],&local_98);
      puVar5 = (undefined4 *)Setup::getBeforeSpawnCameraPosition(setup,piVar3[0x23]);
      local_e4 = *puVar5;
      local_e0 = puVar5[1];
      local_dc = puVar5[2];
      (**(code **)(*(int *)piVar3[0x21] + 0x34))((int *)piVar3[0x21],&local_e4);
    }
  }
  iVar6 = (**(code **)(*ref2::world::objectManager + 0x8c))();
  local_100 = *(__tree_node_base **)(iVar6 + 8);
  while (local_100 != (__tree_node_base *)(iVar6 + 4)) {
    piVar3 = *(int **)(local_100 + 0x10);
    if (piVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    if (*(int *)(iVar2 + 0x50) == 0) {
      (**(code **)(*(int *)this + 0x54))(this,*(undefined4 *)(local_100 + 0x10));
      local_100 = *(__tree_node_base **)(iVar6 + 8);
    }
    else {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
    }
  }
  iVar6 = (**(code **)(*ref2::world::objectManager + 0xc4))();
  local_100 = *(__tree_node_base **)(iVar6 + 8);
  while (local_100 != (__tree_node_base *)(iVar6 + 4)) {
    piVar3 = *(int **)(local_100 + 0x10);
    if (piVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    if (iVar2 != 0) {
      if (*(int **)(iVar2 + 0x4c) != (int *)0x0) {
        iVar7 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
        if (iVar7 == 0x9496) {
          (**(code **)(*(int *)this + 0x54))(this,iVar2);
        }
        else {
          uVar1 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x20))();
          if ((uVar1 & 0x80) != 0) {
            (**(code **)(*(int *)this + 0x54))(this,iVar2);
          }
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
  }
  return;
}


