/*
 * Program: BF1942_r.exe
 * Function: FUN_0083ebbd
 * Entry: 0083ebbd
 * Naming: address-based
 */


void FUN_0083ebbd(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  if (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 1U) {
    FUN_0083d512(1);
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(in_ECX + 8);
  }
  iVar3 = iVar3 + -1;
  if (*(int *)(*(int *)(in_ECX + 4) + iVar3 * 4) == 0) {
    uVar2 = thunk_FUN_00494e6c(0xc);
    *(undefined4 *)(*(int *)(in_ECX + 4) + iVar3 * 4) = uVar2;
  }
  puVar1 = *(undefined4 **)(*(int *)(in_ECX + 4) + iVar3 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  *(int *)(in_ECX + 0xc) = iVar3;
  return;
}


