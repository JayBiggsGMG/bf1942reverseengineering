/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>::append_realloc
 * Entry: 00875298
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> >::append_realloc(unsigned long,
   dice::ref2::geom::TreeMeshTemplate::Block const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
                      *param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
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
  local_60 = operator_new(iVar5 * 0x18);
  local_54 = *(int *)(param_1 + 4);
  puVar6 = (undefined4 *)((int)local_60 + local_54 * 0x18);
  local_58 = iVar5;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if (puVar6 != (undefined4 *)0x0) {
      uVar2 = param_3[1];
      *puVar6 = *param_3;
      puVar6[1] = uVar2;
      local_3c = local_a0;
      string::string((string *)(puVar6 + 2),(string *)(param_3 + 2));
      puVar7 = (undefined4 *)param_3[5];
      puVar6[5] = puVar7;
      if (puVar7 != (undefined4 *)0x0) {
        (**(code **)*puVar7)();
      }
    }
    puVar6 = puVar6 + 6;
    local_5c = local_5c + 1;
  }
  puVar6 = *(undefined4 **)param_1;
  puVar7 = puVar6 + *(int *)(param_1 + 4) * 6;
  puVar9 = (undefined4 *)((int)local_60 + *(int *)(param_1 + 4) * 0x18);
  while( true ) {
    if (puVar7 <= puVar6) break;
    puVar8 = puVar9 + -6;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = puVar7[-6];
      puVar9[-5] = puVar7[-5];
      local_24 = local_a0;
      string::string((string *)(puVar9 + -4),(string *)(puVar7 + -4));
      puVar1 = (undefined4 *)puVar7[-1];
      puVar9[-1] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    local_54 = local_54 + -1;
    local_5c = local_5c + 1;
    puVar7 = puVar7 + -6;
    puVar9 = puVar8;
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
  __vec_deleter_helper<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
              *)&local_60);
  return;
}


