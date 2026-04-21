/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::advance_to
 * Entry: 008e92cc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008e939c) */
/* WARNING: Removing unreachable block (ram,0x008e9518) */
/* std::__list_imp<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::advance_to(unsigned long)
    */

void std::__list_imp<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::advance_to(ulong param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint *in_r4;
  ulonglong in_r5;
  ulonglong uVar6;
  
  if ((in_r5 & 0xffffffff) <= (ulonglong)(*in_r4 >> 1)) {
    iVar5 = (int)in_r5;
    *(uint *)param_1 = in_r4[2];
    if (iVar5 < 0) {
      if (8 < -iVar5) {
        bVar2 = false;
        if ((iVar5 < 1) && (iVar5 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (uVar6 = (-1 - in_r5 << 0x20) >> 0x23, iVar5 < -8)) {
          do {
            in_r5 = in_r5 + 8;
            puVar1 = (undefined4 *)**(undefined4 **)param_1;
            *(undefined4 **)param_1 = puVar1;
            puVar1 = (undefined4 *)*puVar1;
            *(undefined4 **)param_1 = puVar1;
            puVar1 = (undefined4 *)*puVar1;
            *(undefined4 **)param_1 = puVar1;
            puVar1 = (undefined4 *)*puVar1;
            *(undefined4 **)param_1 = puVar1;
            puVar1 = (undefined4 *)*puVar1;
            *(undefined4 **)param_1 = puVar1;
            puVar1 = (undefined4 *)*puVar1;
            *(undefined4 **)param_1 = puVar1;
            puVar1 = (undefined4 *)*puVar1;
            *(undefined4 **)param_1 = puVar1;
            *(undefined4 *)param_1 = *puVar1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      lVar3 = -in_r5;
      if (-1 < (int)in_r5) {
        return;
      }
      do {
        *(undefined4 *)param_1 = **(undefined4 **)param_1;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      return;
    }
    if (iVar5 < 1) {
      return;
    }
    if (((8 < iVar5) && (-0x80000000 < iVar5)) && (uVar6 = (in_r5 - 1 << 0x20) >> 0x23, 8 < iVar5))
    {
      do {
        in_r5 = in_r5 - 8;
        iVar5 = *(int *)(*(int *)param_1 + 4);
        *(int *)param_1 = iVar5;
        iVar5 = *(int *)(iVar5 + 4);
        *(int *)param_1 = iVar5;
        iVar5 = *(int *)(iVar5 + 4);
        *(int *)param_1 = iVar5;
        iVar5 = *(int *)(iVar5 + 4);
        *(int *)param_1 = iVar5;
        iVar5 = *(int *)(iVar5 + 4);
        *(int *)param_1 = iVar5;
        iVar5 = *(int *)(iVar5 + 4);
        *(int *)param_1 = iVar5;
        iVar5 = *(int *)(iVar5 + 4);
        *(int *)param_1 = iVar5;
        *(undefined4 *)param_1 = *(undefined4 *)(iVar5 + 4);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if ((int)in_r5 < 1) {
      return;
    }
    do {
      *(undefined4 *)param_1 = *(undefined4 *)(*(int *)param_1 + 4);
      in_r5 = in_r5 - 1;
    } while (in_r5 != 0);
    return;
  }
  lVar3 = in_r5 - *in_r4;
  iVar5 = (int)lVar3;
  *(uint **)param_1 = in_r4 + 1;
  if (iVar5 < 0) {
    if (8 < -iVar5) {
      bVar2 = false;
      if ((iVar5 < 1) && (iVar5 < 0x7fffffff)) {
        bVar2 = true;
      }
      if ((bVar2) && (uVar6 = (ulonglong)(-1 - lVar3 << 0x20) >> 0x23, iVar5 < -8)) {
        do {
          lVar3 = lVar3 + 8;
          puVar1 = (undefined4 *)**(undefined4 **)param_1;
          *(undefined4 **)param_1 = puVar1;
          puVar1 = (undefined4 *)*puVar1;
          *(undefined4 **)param_1 = puVar1;
          puVar1 = (undefined4 *)*puVar1;
          *(undefined4 **)param_1 = puVar1;
          puVar1 = (undefined4 *)*puVar1;
          *(undefined4 **)param_1 = puVar1;
          puVar1 = (undefined4 *)*puVar1;
          *(undefined4 **)param_1 = puVar1;
          puVar1 = (undefined4 *)*puVar1;
          *(undefined4 **)param_1 = puVar1;
          puVar1 = (undefined4 *)*puVar1;
          *(undefined4 **)param_1 = puVar1;
          *(undefined4 *)param_1 = *puVar1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
    }
    lVar4 = -lVar3;
    if (-1 < (int)lVar3) {
      return;
    }
    do {
      *(undefined4 *)param_1 = **(undefined4 **)param_1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    return;
  }
  if (iVar5 < 1) {
    return;
  }
  if (((8 < iVar5) && (-0x80000000 < iVar5)) &&
     (uVar6 = (ulonglong)(lVar3 + -1 << 0x20) >> 0x23, 8 < iVar5)) {
    do {
      lVar3 = lVar3 + -8;
      iVar5 = *(int *)(*(int *)param_1 + 4);
      *(int *)param_1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
      *(int *)param_1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
      *(int *)param_1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
      *(int *)param_1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
      *(int *)param_1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
      *(int *)param_1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
      *(int *)param_1 = iVar5;
      *(undefined4 *)param_1 = *(undefined4 *)(iVar5 + 4);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if ((int)lVar3 < 1) {
    return;
  }
  do {
    *(undefined4 *)param_1 = *(undefined4 *)(*(int *)param_1 + 4);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}


