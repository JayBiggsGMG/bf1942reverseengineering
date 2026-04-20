/*
 * Program: BF1942_r.exe
 * Function: FUN_0090af9b
 * Entry: 0090af9b
 * Naming: address-based
 */


undefined4 FUN_0090af9b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_0090b285(*(undefined4 *)(in_ECX + 0xc));
  iVar2 = FUN_0090b816(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (param_1 == 0) break;
    param_1 = param_1 + -1;
    iVar2 = FUN_0090b269(iVar2);
  }
  FUN_0090b42c(iVar2);
  return 1;
}


