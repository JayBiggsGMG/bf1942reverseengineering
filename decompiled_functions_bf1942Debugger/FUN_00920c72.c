/*
 * Program: BF1942_r.exe
 * Function: FUN_00920c72
 * Entry: 00920c72
 * Naming: address-based
 */


undefined4 FUN_00920c72(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 in_EDX;
  
  if (in_ECX == 0) {
    iVar1 = thunk_FUN_00494e6c(0x34);
    if (iVar1 != 0) {
      uVar2 = FUN_00920cad(in_EDX);
      return uVar2;
    }
  }
  else if (in_ECX == 1) {
    iVar1 = thunk_FUN_00494e6c(0x34);
    if (iVar1 != 0) {
      uVar2 = FUN_00920d04(in_EDX);
      return uVar2;
    }
  }
  return 0;
}


