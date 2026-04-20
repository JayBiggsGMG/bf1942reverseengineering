/*
 * Program: BF1942_r.exe
 * Function: FUN_005e26e7
 * Entry: 005e26e7
 * Naming: address-based
 */


void FUN_005e26e7(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    DAT_00c4cbc8 = (int *)0x0;
  }
  else {
    DAT_00c4cbc8 = (int *)FUN_00691ff1();
  }
  if (DAT_00c4cbc8 != (int *)0x0) {
    (**(code **)(*DAT_00c4cbc8 + 0x1c))(0xfc,0xfc000,0);
  }
  return;
}


