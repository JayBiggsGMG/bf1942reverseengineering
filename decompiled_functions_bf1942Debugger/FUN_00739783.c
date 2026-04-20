/*
 * Program: BF1942_r.exe
 * Function: FUN_00739783
 * Entry: 00739783
 * Naming: address-based
 */


void FUN_00739783(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[0x83];
  *in_ECX = &PTR_LAB_00b867c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)in_ECX[0x83] + 8))((int *)in_ECX[0x83]);
    in_ECX[0x83] = 0;
  }
  if (in_ECX[0x84] != 0) {
    FUN_0073976b();
    return;
  }
  return;
}


