/*
 * Program: BF1942_r.exe
 * Function: FUN_008cc594
 * Entry: 008cc594
 * Naming: address-based
 */


void FUN_008cc594(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int in_EDX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_8;
  
  iVar7 = (int)param_1 - (int)in_ECX >> 2;
  iVar4 = in_EDX - (int)in_ECX >> 2;
  iVar3 = iVar4;
  local_8 = iVar7;
  while (iVar2 = iVar3, iVar2 != 0) {
    iVar3 = local_8 % iVar2;
    local_8 = iVar2;
  }
  if ((local_8 < iVar7) && (0 < local_8)) {
    puVar8 = in_ECX + local_8;
    do {
      uVar1 = *puVar8;
      puVar5 = puVar8 + iVar4;
      puVar6 = puVar8;
      if (puVar8 + iVar4 == param_1) {
        puVar5 = in_ECX;
      }
      while (puVar5 != puVar8) {
        *puVar6 = *puVar5;
        iVar3 = (int)param_1 - (int)puVar5 >> 2;
        puVar6 = puVar5;
        if (iVar4 < iVar3) {
          puVar5 = puVar5 + iVar4;
        }
        else {
          puVar5 = in_ECX + (iVar4 - iVar3);
        }
      }
      puVar8 = puVar8 + -1;
      *puVar6 = uVar1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}


