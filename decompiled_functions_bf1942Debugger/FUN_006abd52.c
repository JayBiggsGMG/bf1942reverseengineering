/*
 * Program: BF1942_r.exe
 * Function: FUN_006abd52
 * Entry: 006abd52
 * Naming: address-based
 */


undefined4 * FUN_006abd52(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *in_ECX;
  uint *puVar4;
  uint *in_EDX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *local_8;
  
  FUN_006abc38(param_1 + -1);
  puVar4 = in_EDX + (((int)param_1 - (int)in_EDX >> 2) - ((int)param_1 - (int)in_EDX >> 0x1f) >> 1)
           + 1;
  puVar5 = in_EDX + (((int)param_1 - (int)in_EDX >> 2) - ((int)param_1 - (int)in_EDX >> 0x1f) >> 1);
  while (puVar3 = puVar5, in_EDX < puVar3) {
    uVar1 = *puVar3;
    uVar2 = puVar3[-1];
    if ((uVar1 >= uVar2 && uVar1 != uVar2) || (puVar5 = puVar3 + -1, uVar1 < uVar2)) break;
  }
  puVar5 = puVar4;
  puVar6 = puVar3;
  local_8 = puVar3;
  if (puVar4 < param_1) {
    uVar1 = *puVar3;
    do {
      uVar2 = *puVar4;
      puVar5 = puVar4;
      if ((uVar1 >= uVar2 && uVar1 != uVar2) || (uVar1 < uVar2)) break;
      puVar4 = puVar4 + 1;
      puVar5 = puVar4;
    } while (puVar4 < param_1);
  }
LAB_006abdde:
  do {
    puVar7 = local_8;
    if (puVar5 < param_1) {
      if (*puVar5 <= *puVar3) {
        if (*puVar5 < *puVar3) goto LAB_006abe00;
        uVar1 = *puVar4;
        *puVar4 = *puVar5;
        *puVar5 = uVar1;
        goto LAB_006abdd8;
      }
LAB_006abddb:
      puVar5 = puVar5 + 1;
      goto LAB_006abdde;
    }
LAB_006abe00:
    while (local_8 = puVar7, in_EDX < puVar6) {
      puVar7 = puVar6 + -1;
      puVar6 = puVar7;
      if (*puVar3 <= *puVar7) {
        puVar6 = local_8;
        if (*puVar3 < *puVar7) break;
        puVar3 = puVar3 + -1;
        uVar1 = *puVar3;
        *puVar3 = *puVar7;
        *puVar7 = uVar1;
        puVar6 = puVar7;
      }
    }
    if (puVar6 == in_EDX) {
      if (puVar5 == param_1) {
        *in_ECX = puVar3;
        in_ECX[1] = puVar4;
        return in_ECX;
      }
      if (puVar4 != puVar5) {
        uVar1 = *puVar3;
        *puVar3 = *puVar4;
        *puVar4 = uVar1;
      }
      uVar1 = *puVar3;
      *puVar3 = *puVar5;
      *puVar5 = uVar1;
      puVar3 = puVar3 + 1;
      puVar6 = local_8;
LAB_006abdd8:
      puVar4 = puVar4 + 1;
      goto LAB_006abddb;
    }
    puVar6 = puVar6 + -1;
    local_8 = puVar6;
    if (puVar5 != param_1) {
      uVar1 = *puVar5;
      *puVar5 = *puVar6;
      *puVar6 = uVar1;
      goto LAB_006abddb;
    }
    puVar3 = puVar3 + -1;
    if (puVar6 != puVar3) {
      uVar1 = *puVar6;
      *puVar6 = *puVar3;
      *puVar3 = uVar1;
    }
    uVar1 = *puVar3;
    puVar4 = puVar4 + -1;
    *puVar3 = *puVar4;
    *puVar4 = uVar1;
  } while( true );
}


