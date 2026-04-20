/*
 * Program: BF1942_r.exe
 * Function: FUN_00932c4c
 * Entry: 00932c4c
 * Naming: address-based
 */


undefined4 FUN_00932c4c(void)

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


