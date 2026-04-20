/*
 * Program: BF1942_r.exe
 * Function: FUN_00520cdb
 * Entry: 00520cdb
 * Naming: address-based
 */


undefined4 FUN_00520cdb(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  piVar1 = (int *)(in_ECX + 0x5c);
  *piVar1 = *piVar1 + 1;
  if (3 < *piVar1) {
    *piVar1 = 3;
  }
  iVar2 = *piVar1;
  memmove((void *)(in_ECX + 0x14),(void *)(in_ECX + 0x2c),0x30);
  puVar4 = (undefined4 *)(in_ECX + 0x14 + (iVar2 + -1) * 0x18);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  return CONCAT31((int3)((uint)((iVar2 + -1) * 3) >> 8),1);
}


