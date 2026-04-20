/*
 * Program: BF1942_r.exe
 * Function: FUN_00738440
 * Entry: 00738440
 * Naming: address-based
 */


void FUN_00738440(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b864b0;
  if (in_ECX[0x10] != 0) {
    thunk_FUN_00494f3a(in_ECX[0x10]);
    in_ECX[0x10] = 0;
  }
  piVar1 = (int *)in_ECX[0xf];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))(piVar1);
    (**(code **)(*(int *)in_ECX[0xf] + 8))((int *)in_ECX[0xf]);
    in_ECX[0xf] = 0;
    in_ECX[0x27] = 0xffffffff;
  }
  if (in_ECX[0x2b] != 0) {
    FUN_00738428();
    return;
  }
  return;
}


