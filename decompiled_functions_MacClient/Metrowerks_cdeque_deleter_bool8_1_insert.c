/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::insert
 * Entry: 007e9d10
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::insert(Metrowerks::__cdeque_deleter_common<unsigned long, std::allocator<unsigned
   long> >::generic_iterator<(__bool8)0>, unsigned long, unsigned long const&) */

void __thiscall
Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::insert
          (__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1> *this,
          uint *param_2,ulonglong param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  undefined4 *puVar12;
  longlong lVar7;
  undefined4 *puVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined4 *local_c0;
  undefined4 *local_70;
  undefined4 *local_60;
  
  if (param_3 == 0) {
    return;
  }
  iVar9 = (int)param_3;
  if ((*(uint *)(this + 4) + param_3 & 0xffffffff) <=
      ((ulonglong)*(uint *)this - 1 & ~-((ulonglong)(LZCOUNT(*(uint *)this) << 0x20) >> 0x25) &
      0xffffffff)) {
    puVar12 = *(undefined4 **)(this + 0xc);
    puVar8 = puVar12 + *(int *)(this + 8);
    puVar13 = (undefined4 *)param_2[2];
    puVar15 = puVar12 + *(int *)this;
    uVar3 = (int)*param_2 - (int)puVar8;
    uVar16 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
    if ((undefined4 *)*param_2 < puVar13) {
      if (puVar13 <= puVar8) {
        uVar3 = param_2[3] - param_2[1];
        uVar16 = uVar16 + (longlong)((int)uVar3 >> 2) +
                          (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
      }
    }
    else if (puVar8 < puVar13) {
      uVar3 = param_2[3] - param_2[1];
      uVar16 = uVar16 - ((longlong)((int)uVar3 >> 2) +
                        (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0));
    }
    bVar2 = false;
    uVar6 = *(uint *)(this + 4) - uVar16;
    if ((*(undefined4 **)(this + 0xc) <= param_4) &&
       (param_4 < *(undefined4 **)(this + 0xc) + *(int *)this)) {
      bVar2 = true;
    }
    if (bVar2) {
      uVar4 = *param_4;
    }
    else {
      uVar4 = *param_4;
    }
    if ((uVar16 & 0xffffffff) < (uVar6 & 0xffffffff)) {
      uVar6 = ZEXT48(puVar8);
      uVar3 = (int)puVar15 - (int)puVar12;
      lVar17 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
      uVar3 = (int)puVar8 - (int)puVar12;
      uVar18 = ((longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0)) -
               param_3;
      if ((longlong)uVar18 < 0) {
        uVar18 = uVar18 + lVar17;
      }
      else if ((int)lVar17 <= (int)uVar18) {
        uVar18 = uVar18 - lVar17;
      }
      uVar18 = ZEXT48(puVar12) + (uVar18 & 0x3fffffff) * 4;
      local_c0 = (undefined4 *)uVar18;
      uVar3 = (int)local_c0 - *(int *)(this + 0xc);
      *(uint *)(this + 8) = ((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0);
      *(int *)(this + 4) = *(int *)(this + 4) + iVar9;
      if ((uVar16 & 0xffffffff) != 0) {
        uVar3 = (int)puVar15 - (int)puVar12;
        lVar17 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
        uVar3 = (int)puVar8 - (int)puVar12;
        uVar16 = uVar16 + (longlong)((int)uVar3 >> 2) +
                          (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
        if ((longlong)uVar16 < 0) {
          uVar16 = uVar16 + lVar17;
        }
        else if ((int)lVar17 <= (int)uVar16) {
          uVar16 = uVar16 - lVar17;
        }
        while( true ) {
          local_c0 = (undefined4 *)uVar18;
          if ((uVar6 & 0xffffffff) == (ZEXT48(puVar12) + (uVar16 & 0x3fffffff) * 4 & 0xffffffff))
          break;
          uVar14 = uVar6 + 4;
          *local_c0 = *(undefined4 *)uVar6;
          uVar6 = uVar14;
          if ((uVar14 & 0xffffffff) == ZEXT48(puVar15)) {
            uVar6 = ZEXT48(puVar12);
          }
          uVar18 = uVar18 + 4;
          if ((uVar18 & 0xffffffff) == ZEXT48(puVar15)) {
            uVar18 = ZEXT48(puVar12);
          }
        }
      }
      uVar16 = param_3 & 0xffffffff;
      while (uVar16 != 0) {
        *local_c0 = uVar4;
        local_c0 = local_c0 + 1;
        if (local_c0 == puVar15) {
          local_c0 = puVar12;
        }
        param_3 = param_3 - 1;
        uVar16 = param_3;
      }
      return;
    }
    *(int *)(this + 4) = *(int *)(this + 4) + iVar9;
    uVar3 = *(uint *)this;
    if (uVar3 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = (*(int *)(this + 8) + *(int *)(this + 4)) -
              ((uint)(*(int *)(this + 8) + *(int *)(this + 4)) / uVar3) * uVar3;
    }
    puVar12 = *(undefined4 **)(this + 0xc);
    local_c0 = puVar12 + iVar9;
    puVar13 = puVar12 + uVar3;
    if ((uVar6 & 0xffffffff) != 0) {
      uVar3 = (int)puVar13 - (int)puVar12;
      lVar17 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
      uVar3 = (int)local_c0 - (int)puVar12;
      uVar16 = ((longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0)) -
               param_3;
      if ((longlong)uVar16 < 0) {
        uVar16 = uVar16 + lVar17;
      }
      else if ((int)lVar17 <= (int)uVar16) {
        uVar16 = uVar16 - lVar17;
      }
      uVar3 = (int)puVar13 - (int)puVar12;
      lVar17 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
      uVar3 = (int)local_c0 - (int)puVar12;
      uVar6 = ((longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0)) -
              (param_3 + uVar6);
      if ((longlong)uVar6 < 0) {
        uVar6 = uVar6 + lVar17;
      }
      else if ((int)lVar17 <= (int)uVar6) {
        uVar6 = uVar6 - lVar17;
      }
      local_70 = (undefined4 *)((int)puVar12 + (int)((uVar16 & 0xffffffff) << 2));
      local_60 = local_c0;
      while (ZEXT48(local_70) != (ZEXT48(puVar12) + (uVar6 & 0x3fffffff) * 4 & 0xffffffff)) {
        if (local_60 == puVar12) {
          local_60 = puVar13;
        }
        local_60 = local_60 + -1;
        if (ZEXT48(local_70) == ZEXT48(puVar12)) {
          local_70 = puVar13;
        }
        *local_60 = local_70[-1];
        local_70 = local_70 + -1;
      }
      local_c0 = local_60;
    }
    uVar16 = param_3 & 0xffffffff;
    while (uVar16 != 0) {
      if (local_c0 == puVar12) {
        local_c0 = puVar13;
      }
      local_c0 = local_c0 + -1;
      *local_c0 = uVar4;
      param_3 = param_3 - 1;
      uVar16 = param_3;
    }
    return;
  }
  iVar10 = __cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>>::suggest_new_cap
                     ((__cdeque_deleter_common<unsigned_long,std::allocator<unsigned_long>> *)this,
                      (ulong)(*(uint *)(this + 4) + param_3));
  pvVar11 = operator_new((iVar10 + 1) * 4);
  lVar17 = (longlong)(int)pvVar11;
  iVar1 = *(int *)this;
  puVar12 = *(undefined4 **)(this + 0xc);
  puVar13 = (undefined4 *)*param_2;
  puVar15 = puVar12 + *(int *)(this + 8);
  while (puVar15 != puVar13) {
    puVar8 = puVar15 + 1;
    *(undefined4 *)lVar17 = *puVar15;
    puVar15 = puVar8;
    if (puVar8 == puVar12 + iVar1) {
      puVar15 = puVar12;
    }
    lVar17 = lVar17 + 4;
  }
  if ((param_3 & 0xffffffff) != 0) {
    uVar16 = (param_3 << 0x20) >> 0x23;
    lVar7 = lVar17;
    uVar6 = param_3;
    if (uVar16 != 0) {
      do {
        puVar12 = (undefined4 *)lVar7;
        *puVar12 = *param_4;
        puVar12[1] = *param_4;
        puVar12[2] = *param_4;
        puVar12[3] = *param_4;
        puVar12[4] = *param_4;
        puVar12[5] = *param_4;
        puVar12[6] = *param_4;
        puVar12[7] = *param_4;
        lVar7 = lVar7 + 0x20;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      uVar6 = param_3 & 7;
      if (uVar6 == 0) goto LAB_007ea2e0;
    }
    do {
      *(undefined4 *)lVar7 = *param_4;
      uVar6 = uVar6 - 1;
      lVar7 = lVar7 + 4;
    } while (uVar6 != 0);
  }
LAB_007ea2e0:
  iVar1 = *(int *)(this + 0xc);
  lVar17 = lVar17 + (param_3 & 0x3fffffff) * 4;
  if (iVar1 != 0) {
    uVar3 = *(uint *)this;
    if (uVar3 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (*(int *)(this + 8) + *(int *)(this + 4)) -
              ((uint)(*(int *)(this + 8) + *(int *)(this + 4)) / uVar3) * uVar3;
    }
    puVar12 = (undefined4 *)*param_2;
    puVar13 = (undefined4 *)param_2[1];
    puVar15 = (undefined4 *)param_2[3];
    while (puVar12 != (undefined4 *)(iVar1 + iVar5 * 4)) {
      puVar8 = puVar12 + 1;
      *(undefined4 *)lVar17 = *puVar12;
      puVar12 = puVar8;
      if (puVar8 == puVar15) {
        puVar12 = puVar13;
      }
      lVar17 = lVar17 + 4;
    }
    operator_delete(*(void **)(this + 0xc));
  }
  *(void **)(this + 0xc) = pvVar11;
  *(int *)this = iVar10 + 1;
  *(undefined4 *)(this + 8) = 0;
  *(int *)(this + 4) = *(int *)(this + 4) + iVar9;
  return;
}


