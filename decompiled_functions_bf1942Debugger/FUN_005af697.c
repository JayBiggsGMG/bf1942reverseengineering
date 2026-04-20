/*
 * Program: BF1942_r.exe
 * Function: FUN_005af697
 * Entry: 005af697
 * Naming: address-based
 */


void FUN_005af697(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00494e6c(0x30);
  if (iVar1 == 0) {
    DAT_00c4c490 = (int *)0x0;
  }
  else {
    DAT_00c4c490 = (int *)FUN_00691ff1();
  }
  if (DAT_00c4c490 != (int *)0x0) {
    (**(code **)(*DAT_00c4c490 + 0x1c))(0x11c,0x11c000,0);
  }
  return;
}


