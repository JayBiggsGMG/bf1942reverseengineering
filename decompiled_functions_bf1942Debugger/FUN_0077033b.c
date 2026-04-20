/*
 * Program: BF1942_r.exe
 * Function: FUN_0077033b
 * Entry: 0077033b
 * Naming: address-based
 */


int FUN_0077033b(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) + 5U < (uint)in_ECX[5])) {
    return iVar1;
  }
  if (in_ECX[3] == 0) {
    iVar1 = thunk_FUN_00494e6c(0x3c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = thunk_FUN_00494e6c(0x14);
    if (iVar1 != 0) {
      FUN_007700c8(in_ECX,*(undefined4 *)(&DAT_00b8a874 + param_3 * 4),
                   *(undefined4 *)(&DAT_00b8a884 + param_3 * 4),param_1,param_2,param_3);
    }
    iVar1 = thunk_FUN_00494e6c(0x3c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = in_ECX[2];
  }
  iVar1 = FUN_0076ff6f(in_ECX,iVar1,0,0);
  return iVar1;
}


