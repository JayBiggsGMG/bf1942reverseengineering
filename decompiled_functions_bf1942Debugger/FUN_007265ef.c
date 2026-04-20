/*
 * Program: BF1942_r.exe
 * Function: FUN_007265ef
 * Entry: 007265ef
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x007265fe) */

void FUN_007265ef(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4);
  }
  if (uVar2 < param_1) {
    iVar3 = thunk_FUN_00494e6c(param_1);
    thunk_FUN_004b221e(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar1;
      thunk_FUN_00494f3a(iVar1);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1;
    *(int *)(in_ECX + 8) = iVar4 + iVar3;
    *(int *)(in_ECX + 4) = iVar3;
  }
  return;
}


