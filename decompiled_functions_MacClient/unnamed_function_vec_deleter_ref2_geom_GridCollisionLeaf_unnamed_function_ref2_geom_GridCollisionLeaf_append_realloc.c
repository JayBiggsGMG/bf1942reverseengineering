/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>::append_realloc
 * Entry: 0085a7b0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> >::append_realloc(unsigned long,
   dice::ref2::geom::GridCollisionLeaf const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
                      *param_1,ulong param_2,GridCollisionLeaf *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  GridCollisionLeaf *pGVar6;
  GridCollisionLeaf *this;
  longlong lVar7;
  GridCollisionLeaf *pGVar8;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  
  iVar4 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar5 = operator_new(iVar4 << 6);
  if ((longlong)(int)pvVar5 != 0) {
    local_24 = *(uint *)(param_1 + 4);
    lVar7 = (longlong)(int)pvVar5 + ((ulonglong)local_24 & 0x3ffffff) * 0x40;
    local_30 = pvVar5;
    local_28 = iVar4;
    for (; param_2 != 0; param_2 = param_2 - 1) {
      pGVar6 = operator_new(0x40,(void *)lVar7);
      if (pGVar6 != (GridCollisionLeaf *)0x0) {
        dice::ref2::geom::GridCollisionLeaf::GridCollisionLeaf(pGVar6,param_3);
      }
      lVar7 = lVar7 + 0x40;
      local_2c = local_2c + 1;
    }
    pGVar6 = *(GridCollisionLeaf **)param_1;
    pGVar8 = pGVar6 + *(int *)(param_1 + 4) * 0x40;
    pvVar5 = (void *)((int)local_30 + *(int *)(param_1 + 4) * 0x40);
    if (pGVar6 < pGVar8) {
      while (pGVar6 < pGVar8) {
        pvVar5 = (void *)((int)pvVar5 + -0x40);
        pGVar8 = pGVar8 + -0x40;
        this = operator_new(0x40,pvVar5);
        if (this != (GridCollisionLeaf *)0x0) {
          dice::ref2::geom::GridCollisionLeaf::GridCollisionLeaf(this,pGVar8);
        }
        local_24 = local_24 - 1;
        local_2c = local_2c + 1;
      }
    }
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = local_28;
    uVar2 = *(undefined4 *)param_1;
    *(void **)param_1 = local_30;
    uVar3 = *(undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_2c;
    local_30 = (void *)uVar2;
    local_2c = uVar3;
    local_28 = uVar1;
    __vec_deleter_helper<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
    ::~__vec_deleter_helper
              ((__vec_deleter_helper<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
                *)&local_30);
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


