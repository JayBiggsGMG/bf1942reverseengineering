/*
 * Program: BF1942_r.exe
 * Function: FUN_00642dc9
 * Entry: 00642dc9
 * Naming: address-based
 */


void FUN_00642dc9(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00642dac();
  }
  *in_ECX = uVar2;
  return;
}


