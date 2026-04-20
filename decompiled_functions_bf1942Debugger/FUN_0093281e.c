/*
 * Program: BF1942_r.exe
 * Function: FUN_0093281e
 * Entry: 0093281e
 * Naming: address-based
 */


undefined4 FUN_0093281e(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1);
  }
  *in_ECX = 0;
  return 0;
}


