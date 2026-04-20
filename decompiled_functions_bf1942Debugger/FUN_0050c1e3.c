/*
 * Program: BF1942_r.exe
 * Function: FUN_0050c1e3
 * Entry: 0050c1e3
 * Naming: address-based
 */


undefined4 FUN_0050c1e3(void)

{
  int *piVar1;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_0050bff0(local_c,local_8);
  if (*piVar1 != DAT_00c278e4) {
    return *(undefined4 *)(*piVar1 + 0x10);
  }
  return 0;
}


