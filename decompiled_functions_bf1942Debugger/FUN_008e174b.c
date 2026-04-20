/*
 * Program: BF1942_r.exe
 * Function: FUN_008e174b
 * Entry: 008e174b
 * Naming: address-based
 */


void FUN_008e174b(void)

{
  undefined4 *in_ECX;
  int *piVar1;
  
  piVar1 = (int *)in_ECX[3];
  *in_ECX = &PTR_FUN_00bb5110;
  for (; piVar1 != (int *)in_ECX[4]; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x14))(1);
    }
  }
  FUN_00858765();
  *in_ECX = &PTR_LAB_00bad580;
  return;
}


