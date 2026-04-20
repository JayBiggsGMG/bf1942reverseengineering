/*
 * Program: BF1942_r.exe
 * Function: FUN_007285ec
 * Entry: 007285ec
 * Naming: address-based
 */


void FUN_007285ec(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[2];
  *in_ECX = &PTR_FUN_00b85020;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *in_ECX = &PTR_LAB_00b84ff4;
  return;
}


