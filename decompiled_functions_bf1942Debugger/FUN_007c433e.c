/*
 * Program: BF1942_r.exe
 * Function: FUN_007c433e
 * Entry: 007c433e
 * Naming: address-based
 */


void FUN_007c433e(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x80000);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007c431e();
  }
  *in_ECX = uVar2;
  return;
}


