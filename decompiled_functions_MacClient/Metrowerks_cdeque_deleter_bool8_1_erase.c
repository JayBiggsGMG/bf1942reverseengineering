/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::erase
 * Entry: 007e99a0
 * Naming: semantic
 */


/* Metrowerks::__cdeque_deleter<unsigned long, std::allocator<unsigned long>,
   (__bool8)1>::erase(Metrowerks::__cdeque_deleter_common<unsigned long, std::allocator<unsigned
   long> >::generic_iterator<(__bool8)0>, Metrowerks::__cdeque_deleter_common<unsigned long,
   std::allocator<unsigned long> >) */

void Metrowerks::__cdeque_deleter<unsigned_long,std::allocator<unsigned_long>,(__bool8)1>::erase
               (uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar12;
  uint uVar13;
  ulonglong uVar11;
  ulonglong uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 *local_60;
  undefined4 *local_50;
  
  local_50 = (undefined4 *)*param_4;
  puVar7 = (undefined4 *)*param_3;
  if (puVar7 == local_50) {
    *param_1 = (uint)puVar7;
    uVar13 = param_3[2];
    param_1[1] = param_3[1];
    uVar3 = param_3[3];
    param_1[2] = uVar13;
    param_1[3] = uVar3;
  }
  else {
    uVar13 = *param_2;
    uVar3 = param_2[3];
    iVar16 = param_2[2] * 4;
    puVar10 = (undefined4 *)(uVar3 + iVar16);
    if (uVar13 == 0) {
      iVar12 = 0;
    }
    else {
      uVar8 = param_2[2] + param_2[1];
      iVar12 = uVar8 - (uVar8 / uVar13) * uVar13;
    }
    puVar1 = (undefined4 *)param_3[2];
    puVar15 = (undefined4 *)(uVar3 + iVar16);
    uVar8 = (int)puVar7 - (int)puVar10;
    puVar9 = (undefined4 *)(uVar3 + iVar12 * 4);
    iVar16 = uVar3 + uVar13 * 4;
    uVar14 = (longlong)((int)uVar8 >> 2) + (ulonglong)((int)uVar8 < 0 && (uVar8 & 3) != 0);
    if (puVar7 < puVar1) {
      if (puVar1 <= puVar10) {
        uVar13 = param_3[3] - param_3[1];
        uVar14 = uVar14 + (longlong)((int)uVar13 >> 2) +
                          (ulonglong)((int)uVar13 < 0 && (uVar13 & 3) != 0);
      }
    }
    else if (puVar10 < puVar1) {
      uVar13 = param_3[3] - param_3[1];
      uVar14 = uVar14 - ((longlong)((int)uVar13 >> 2) +
                        (ulonglong)((int)uVar13 < 0 && (uVar13 & 3) != 0));
    }
    uVar13 = (int)puVar9 - (int)local_50;
    uVar11 = (longlong)((int)uVar13 >> 2) + (ulonglong)((int)uVar13 < 0 && (uVar13 & 3) != 0);
    if (puVar9 < puVar15) {
      if (puVar15 <= local_50) {
        uVar3 = iVar16 - uVar3;
        uVar11 = uVar11 + (longlong)((int)uVar3 >> 2) +
                          (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
      }
    }
    else if (local_50 < puVar15) {
      uVar3 = iVar16 - uVar3;
      uVar11 = uVar11 - ((longlong)((int)uVar3 >> 2) +
                        (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0));
    }
    puVar1 = (undefined4 *)param_4[2];
    uVar13 = (int)local_50 - (int)puVar7;
    iVar16 = ((int)uVar13 >> 2) + (uint)((int)uVar13 < 0 && (uVar13 & 3) != 0);
    if (local_50 < puVar1) {
      if (puVar1 <= puVar7) {
        uVar13 = param_4[3] - param_4[1];
        iVar16 = iVar16 + ((int)uVar13 >> 2) + (uint)((int)uVar13 < 0 && (uVar13 & 3) != 0);
      }
    }
    else if (puVar7 < puVar1) {
      uVar13 = param_4[3] - param_4[1];
      iVar16 = iVar16 - (((int)uVar13 >> 2) + (uint)((int)uVar13 < 0 && (uVar13 & 3) != 0));
    }
    if ((uVar14 & 0xffffffff) < (uVar11 & 0xffffffff)) {
      puVar7 = (undefined4 *)param_4[1];
      puVar1 = (undefined4 *)param_4[3];
      puVar9 = (undefined4 *)param_3[1];
      puVar15 = (undefined4 *)param_3[3];
      local_60 = (undefined4 *)*param_3;
      while (local_60 != puVar10) {
        if (local_50 == puVar7) {
          local_50 = puVar1;
        }
        local_50 = local_50 + -1;
        if (local_60 == puVar9) {
          local_60 = puVar15;
        }
        *local_50 = local_60[-1];
        local_60 = local_60 + -1;
      }
      param_2[2] = (param_2[2] + iVar16) - ((param_2[2] + iVar16) / *param_2) * *param_2;
    }
    else {
      puVar10 = (undefined4 *)param_4[1];
      puVar1 = (undefined4 *)param_3[1];
      puVar15 = (undefined4 *)param_3[3];
      puVar2 = (undefined4 *)param_4[3];
      while (local_50 != puVar9) {
        puVar6 = local_50 + 1;
        *puVar7 = *local_50;
        local_50 = puVar6;
        if (puVar6 == puVar2) {
          local_50 = puVar10;
        }
        puVar7 = puVar7 + 1;
        if (puVar7 == puVar15) {
          puVar7 = puVar1;
        }
      }
    }
    param_2[1] = param_2[1] - iVar16;
    uVar13 = param_2[3];
    uVar8 = uVar13 + *param_2 * 4;
    uVar4 = uVar13 + param_2[2] * 4;
    uVar3 = uVar8 - uVar13;
    lVar5 = (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
    uVar3 = uVar4 - uVar13;
    uVar14 = uVar14 + (longlong)((int)uVar3 >> 2) + (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0);
    if ((longlong)uVar14 < 0) {
      uVar14 = uVar14 + lVar5;
    }
    else if ((int)lVar5 <= (int)uVar14) {
      uVar14 = uVar14 - lVar5;
    }
    *param_1 = uVar13 + (int)((uVar14 & 0xffffffff) << 2);
    param_1[1] = uVar13;
    param_1[2] = uVar4;
    param_1[3] = uVar8;
  }
  return;
}


