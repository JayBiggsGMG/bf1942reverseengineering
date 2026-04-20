/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c34f
 * Entry: 00405498
 * Naming: address-based
 */


void thunk_FUN_0049c34f(void)

{
  int *piVar1;
  float10 extraout_ST0;
  
  piVar1 = (int *)thunk_FUN_0049c2f7();
  (**(code **)(*piVar1 + 0x98))((float10)0.5 <= extraout_ST0);
  (**(code **)(*piVar1 + 0xa0))(0);
  return;
}


