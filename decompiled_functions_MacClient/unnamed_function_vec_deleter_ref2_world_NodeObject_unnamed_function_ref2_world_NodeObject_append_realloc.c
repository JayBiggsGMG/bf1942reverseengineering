/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::append_realloc
 * Entry: 00833e3c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject>
   >::append_realloc(unsigned long, dice::ref2::world::NodeObject const&, Metrowerks::int2type<0>)
    */

void std::__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
     ::append_realloc(__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar4;
  void *pvVar5;
  longlong lVar3;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar9;
  ulonglong uVar8;
  ulonglong uVar10;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  
  iVar4 = grow_by(param_1,(ulong)param_2);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar5 = operator_new(iVar4 << 3);
  if (pvVar5 != (void *)0x0) {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    local_24 = *(int *)(param_1 + 4);
    puVar9 = (undefined4 *)((int)pvVar5 + local_24 * 8);
    uVar10 = param_2 & 0xffffffff;
    while (uVar10 != 0) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar1;
        puVar9[1] = uVar2;
      }
      puVar9 = puVar9 + 2;
      local_2c = local_2c + 1;
      param_2 = param_2 - 1;
      uVar10 = param_2;
    }
    uVar6 = (ulonglong)*(uint *)param_1;
    lVar3 = ((ulonglong)*(uint *)(param_1 + 4) & 0x1fffffff) * 8;
    uVar8 = uVar6 + lVar3;
    uVar10 = ((uVar8 + 7) - uVar6 << 0x20) >> 0x23;
    lVar3 = ZEXT48(pvVar5) + lVar3;
    if (uVar6 < (uVar8 & 0xffffffff)) {
      do {
        lVar7 = lVar3 + -8;
        if (lVar7 != 0) {
          *(undefined4 *)lVar7 = *(undefined4 *)(uVar8 - 8);
          *(undefined4 *)((int)lVar3 + -4) = *(undefined4 *)((int)uVar8 + -4);
        }
        local_24 = local_24 + -1;
        local_2c = local_2c + 1;
        uVar10 = uVar10 - 1;
        lVar3 = lVar7;
        uVar8 = uVar8 - 8;
      } while (uVar10 != 0);
    }
    local_28 = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar4;
    local_30 = *(undefined4 *)param_1;
    *(void **)param_1 = pvVar5;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_2c;
    local_2c = uVar1;
    __vec_deleter_helper<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
    ::~__vec_deleter_helper
              ((__vec_deleter_helper<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                *)&local_30);
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


