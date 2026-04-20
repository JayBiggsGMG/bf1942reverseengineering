/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bff0
 * Entry: 0057bff0
 * Naming: address-based
 */


void FUN_0057bff0(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    DAT_00c3b174 = (int *)0x0;
  }
  else {
    DAT_00c3b174 = (int *)FUN_00691ff1();
  }
  if (DAT_00c3b174 != (int *)0x0) {
    (**(code **)(*DAT_00c3b174 + 0x1c))(0x148,0x148000,0);
  }
  return;
}


