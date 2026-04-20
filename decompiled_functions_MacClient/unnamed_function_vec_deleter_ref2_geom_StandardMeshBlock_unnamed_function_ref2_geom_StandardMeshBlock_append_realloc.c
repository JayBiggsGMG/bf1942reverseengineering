/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>::append_realloc
 * Entry: 0086de40
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> >::append_realloc(unsigned long,
   dice::ref2::geom::StandardMeshBlock const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                      *param_1,ulong param_2,string *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  string *psVar6;
  string *psVar7;
  string *this;
  string *psVar8;
  undefined1 *local_a0 [16];
  void *local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 **local_3c;
  undefined1 **local_24;
  
  local_a0[0] = (undefined1 *)register0x0000000c;
  iVar5 = grow_by(param_1,param_2);
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_60 = operator_new(iVar5 << 6);
  local_54 = *(int *)(param_1 + 4);
  psVar6 = (string *)((int)local_60 + local_54 * 0x40);
  local_58 = iVar5;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (psVar6 != (string *)0x0) {
      local_3c = local_a0;
      string::string(psVar6,param_3);
      puVar1 = *(undefined4 **)(param_3 + 0xc);
      *(undefined4 **)(psVar6 + 0xc) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      puVar1 = *(undefined4 **)(param_3 + 0x14);
      *(undefined4 *)(psVar6 + 0x10) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 **)(psVar6 + 0x14) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      puVar1 = *(undefined4 **)(param_3 + 0x20);
      uVar2 = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(psVar6 + 0x18) = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(psVar6 + 0x1c) = uVar2;
      *(undefined4 **)(psVar6 + 0x20) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      uVar2 = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(psVar6 + 0x24) = *(undefined4 *)(param_3 + 0x24);
      uVar3 = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(psVar6 + 0x28) = uVar2;
      uVar2 = *(undefined4 *)(param_3 + 0x30);
      *(undefined4 *)(psVar6 + 0x2c) = uVar3;
      uVar3 = *(undefined4 *)(param_3 + 0x34);
      *(undefined4 *)(psVar6 + 0x30) = uVar2;
      uVar2 = *(undefined4 *)(param_3 + 0x38);
      *(undefined4 *)(psVar6 + 0x34) = uVar3;
      uVar3 = *(undefined4 *)(param_3 + 0x3c);
      *(undefined4 *)(psVar6 + 0x38) = uVar2;
      *(undefined4 *)(psVar6 + 0x3c) = uVar3;
    }
    psVar6 = psVar6 + 0x40;
    local_5c = local_5c + 1;
  }
  psVar6 = *(string **)param_1;
  psVar7 = psVar6 + *(int *)(param_1 + 4) * 0x40;
  psVar8 = (string *)((int)local_60 + *(int *)(param_1 + 4) * 0x40);
  while( true ) {
    if (psVar7 <= psVar6) break;
    this = psVar8 + -0x40;
    if (this != (string *)0x0) {
      local_24 = local_a0;
      string::string(this,psVar7 + -0x40);
      puVar1 = *(undefined4 **)(psVar7 + -0x34);
      *(undefined4 **)(psVar8 + -0x34) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      *(undefined4 *)(psVar8 + -0x30) = *(undefined4 *)(psVar7 + -0x30);
      puVar1 = *(undefined4 **)(psVar7 + -0x2c);
      *(undefined4 **)(psVar8 + -0x2c) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      *(undefined4 *)(psVar8 + -0x28) = *(undefined4 *)(psVar7 + -0x28);
      *(undefined4 *)(psVar8 + -0x24) = *(undefined4 *)(psVar7 + -0x24);
      puVar1 = *(undefined4 **)(psVar7 + -0x20);
      *(undefined4 **)(psVar8 + -0x20) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      *(undefined4 *)(psVar8 + -0x1c) = *(undefined4 *)(psVar7 + -0x1c);
      *(undefined4 *)(psVar8 + -0x18) = *(undefined4 *)(psVar7 + -0x18);
      uVar2 = *(undefined4 *)(psVar7 + -0x10);
      *(undefined4 *)(psVar8 + -0x14) = *(undefined4 *)(psVar7 + -0x14);
      *(undefined4 *)(psVar8 + -0x10) = uVar2;
      *(undefined4 *)(psVar8 + -0xc) = *(undefined4 *)(psVar7 + -0xc);
      *(undefined4 *)(psVar8 + -8) = *(undefined4 *)(psVar7 + -8);
      *(undefined4 *)(psVar8 + -4) = *(undefined4 *)(psVar7 + -4);
    }
    local_54 = local_54 + -1;
    local_5c = local_5c + 1;
    psVar7 = psVar7 + -0x40;
    psVar8 = this;
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_58;
  uVar3 = *(undefined4 *)param_1;
  *(void **)param_1 = local_60;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_5c;
  local_60 = (void *)uVar3;
  local_5c = uVar4;
  local_58 = uVar2;
  __vec_deleter_helper<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
              *)&local_60);
  return;
}


