/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>::append_realloc
 * Entry: 0080fd68
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> >::append_realloc(unsigned long,
   dice::ref2::world::PathLodSelector::PathType const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
     ::append_realloc(__vec_deleter<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  undefined4 *puVar5;
  size_t sVar6;
  ulonglong uVar7;
  
  uVar4 = (ulong)param_2;
  iVar2 = grow_by(param_1,uVar4);
  pvVar3 = operator_new(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  sVar6 = ((int)(*(uint *)(param_1 + 4) << 2 | *(uint *)(param_1 + 4) >> 0x1e) >> 2) * 4;
  _memmove(pvVar3,*(void **)param_1,sVar6);
  uVar1 = *param_3;
  puVar5 = (undefined4 *)((int)pvVar3 + sVar6);
  if ((param_2 & 0xffffffff) != 0) {
    uVar7 = (param_2 << 0x20) >> 0x23;
    if (uVar7 != 0) {
      do {
        *puVar5 = uVar1;
        puVar5[1] = uVar1;
        puVar5[2] = uVar1;
        puVar5[3] = uVar1;
        puVar5[4] = uVar1;
        puVar5[5] = uVar1;
        puVar5[6] = uVar1;
        puVar5[7] = uVar1;
        puVar5 = puVar5 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_0080fe44;
    }
    do {
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0080fe44:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(void **)param_1 = pvVar3;
  *(int *)(param_1 + 8) = iVar2;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar4;
  return;
}


