/*
 * Program: BF1942_r.exe
 * Function: FUN_006b4546
 * Entry: 006b4546
 * Naming: address-based
 */


void FUN_006b4546(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)(**(code **)(*in_ECX + 0x24))(0x492fe0fe,0xebc881fa);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))();
  }
  return;
}


