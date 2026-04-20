/*
 * Program: BF1942_r.exe
 * Function: FUN_0047593a
 * Entry: 0047593a
 * Naming: address-based
 */


undefined4 FUN_0047593a(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x220);
  if (iVar1 != 0) {
    FUN_004fbc00();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0x220) = 0;
  }
  if (DAT_00c4d2a8 != (int *)0x0) {
    (**(code **)(*DAT_00c4d2a8 + 4))();
  }
  return 1;
}


