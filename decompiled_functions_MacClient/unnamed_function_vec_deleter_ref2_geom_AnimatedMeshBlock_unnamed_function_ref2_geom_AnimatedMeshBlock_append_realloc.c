/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>::append_realloc
 * Entry: 0086545c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> >::append_realloc(unsigned long,
   dice::ref2::geom::AnimatedMeshBlock const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                      *param_1,ulong param_2,AnimatedMeshBlock *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  AnimatedMeshBlock *pAVar5;
  AnimatedMeshBlock *this;
  void *pvVar6;
  AnimatedMeshBlock *pAVar7;
  undefined1 *local_a0 [16];
  void *local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 **local_3c;
  undefined1 **local_24;
  
  local_a0[0] = (undefined1 *)register0x0000000c;
  iVar4 = grow_by(param_1,param_2);
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_60 = operator_new(iVar4 * 0x78);
  local_54 = *(int *)(param_1 + 4);
  pvVar6 = (void *)((int)local_60 + local_54 * 0x78);
  local_58 = iVar4;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    pAVar5 = operator_new(0x78,pvVar6);
    if (pAVar5 != (AnimatedMeshBlock *)0x0) {
      local_3c = local_a0;
      dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(pAVar5,param_3);
    }
    pvVar6 = (void *)((int)pvVar6 + 0x78);
    local_5c = local_5c + 1;
  }
  pAVar5 = *(AnimatedMeshBlock **)param_1;
  pAVar7 = pAVar5 + *(int *)(param_1 + 4) * 0x78;
  pvVar6 = (void *)((int)local_60 + *(int *)(param_1 + 4) * 0x78);
  if (pAVar5 < pAVar7) {
    while (pAVar5 < pAVar7) {
      pvVar6 = (void *)((int)pvVar6 + -0x78);
      pAVar7 = pAVar7 + -0x78;
      this = operator_new(0x78,pvVar6);
      if (this != (AnimatedMeshBlock *)0x0) {
        local_24 = local_a0;
        dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(this,pAVar7);
      }
      local_54 = local_54 + -1;
      local_5c = local_5c + 1;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_58;
  uVar2 = *(undefined4 *)param_1;
  *(void **)param_1 = local_60;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_5c;
  local_60 = (void *)uVar2;
  local_5c = uVar3;
  local_58 = uVar1;
  __vec_deleter_helper<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  ::~__vec_deleter_helper
            ((__vec_deleter_helper<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
              *)&local_60);
  return;
}


