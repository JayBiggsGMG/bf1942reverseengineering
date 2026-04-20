/*
 * Program: BF1942_r.exe
 * Function: FUN_004fbc19
 * Entry: 004fbc19
 * Naming: address-based
 */


undefined4 FUN_004fbc19(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  
  piVar3 = (int *)FUN_004fb9ba(&stack0x00000008);
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(in_ECX + 0x14);
  puVar5 = (undefined4 *)((iVar1 % iVar2) * 0xf0 + *piVar3);
  for (iVar4 = 0x3c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_1 = *puVar5;
    puVar5 = puVar5 + 1;
    param_1 = param_1 + 1;
  }
  return CONCAT31((int3)((uint)(iVar1 / iVar2) >> 8),1);
}


