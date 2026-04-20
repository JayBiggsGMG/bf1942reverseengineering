/*
 * Program: BF1942_r.exe
 * Function: FUN_0083ec13
 * Entry: 0083ec13
 * Naming: address-based
 */


void FUN_0083ec13(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  
  if (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 1U) {
    FUN_0083d512(1);
  }
  uVar2 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  if (*(uint *)(in_ECX + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(in_ECX + 8);
  }
  iVar4 = uVar2 * 4;
  if (*(int *)(iVar4 + *(int *)(in_ECX + 4)) == 0) {
    uVar3 = thunk_FUN_00494e6c(0xc);
    *(undefined4 *)(iVar4 + *(int *)(in_ECX + 4)) = uVar3;
  }
  puVar1 = *(undefined4 **)(iVar4 + *(int *)(in_ECX + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}


