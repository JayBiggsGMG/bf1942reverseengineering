/*
 * Program: BF1942_r.exe
 * Function: FUN_00748974
 * Entry: 00748974
 * Naming: address-based
 */


void FUN_00748974(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b87d28;
  FUN_00747e2b();
  piVar1 = (int *)in_ECX[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    in_ECX[5] = 0;
  }
  FUN_00748680();
  return;
}


