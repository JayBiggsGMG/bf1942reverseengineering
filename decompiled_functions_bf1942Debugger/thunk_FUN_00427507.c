/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00427507
 * Entry: 0040860c
 * Naming: address-based
 */


void thunk_FUN_00427507(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)thunk_FUN_00420276();
  if ((piVar1 == (int *)0x0) || (piVar1[0x14] == 0)) {
    (**(code **)(*in_ECX + 0x40))();
  }
  else {
    (**(code **)(*piVar1 + 0x74))();
  }
  return;
}


