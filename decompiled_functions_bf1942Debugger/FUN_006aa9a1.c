/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa9a1
 * Entry: 006aa9a1
 * Naming: address-based
 */


void FUN_006aa9a1(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int in_EDX;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_c;
  
  iVar6 = (int)param_1 - (int)in_ECX >> 2;
  iVar4 = in_EDX - (int)in_ECX >> 2;
  iVar3 = iVar4;
  local_c = iVar6;
  while (iVar2 = iVar3, iVar2 != 0) {
    iVar3 = local_c % iVar2;
    local_c = iVar2;
  }
  if ((local_c < iVar6) && (0 < local_c)) {
    puVar5 = in_ECX + local_c;
    do {
      uVar1 = *puVar5;
      puVar7 = puVar5 + iVar4;
      puVar8 = puVar5;
      if (puVar5 + iVar4 == param_1) {
        puVar7 = in_ECX;
      }
      while (puVar7 != puVar5) {
        *puVar8 = *puVar7;
        iVar3 = (int)param_1 - (int)puVar7 >> 2;
        puVar8 = puVar7;
        if (iVar4 < iVar3) {
          puVar7 = puVar7 + iVar4;
        }
        else {
          puVar7 = in_ECX + (iVar4 - iVar3);
        }
      }
      puVar5 = puVar5 + -1;
      local_c = local_c + -1;
      *puVar8 = uVar1;
    } while (local_c != 0);
  }
  return;
}


