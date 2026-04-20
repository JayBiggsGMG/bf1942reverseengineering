/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d712
 * Entry: 0071d712
 * Naming: address-based
 */


void FUN_0071d712(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(in_ECX + 0xc) & 3) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    FUN_006b8bb9(1);
  }
  iVar3 = *(int *)(in_ECX + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(in_ECX + 8) << 2;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 & 0xfffffffc;
  if (*(int *)(uVar5 + *(int *)(in_ECX + 4)) == 0) {
    uVar2 = thunk_FUN_00494e6c(0x10);
    *(undefined4 *)(uVar5 + *(int *)(in_ECX + 4)) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar5) + (uVar4 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  *(uint *)(in_ECX + 0xc) = uVar4;
  return;
}


