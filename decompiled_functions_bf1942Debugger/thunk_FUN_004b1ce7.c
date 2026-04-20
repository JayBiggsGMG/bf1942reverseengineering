/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b1ce7
 * Entry: 004042fa
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x004b1d07) */

undefined4 thunk_FUN_004b1ce7(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = thunk_FUN_00494e6c(param_1);
    *(int *)(in_ECX + 4) = iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 0xc) = iVar2 + param_1;
    uVar1 = CONCAT31((int3)((uint)(iVar2 + param_1) >> 8),1);
  }
  return uVar1;
}


