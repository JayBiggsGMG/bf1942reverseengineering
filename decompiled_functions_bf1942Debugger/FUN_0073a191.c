/*
 * Program: BF1942_r.exe
 * Function: FUN_0073a191
 * Entry: 0073a191
 * Naming: address-based
 */


void FUN_0073a191(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[0x15];
  *in_ECX = &PTR_LAB_00b86958;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)in_ECX[0x15] + 8))((int *)in_ECX[0x15]);
    in_ECX[0x15] = 0;
  }
  if (in_ECX[0x16] != 0) {
    FUN_0073a17b();
    return;
  }
  return;
}


