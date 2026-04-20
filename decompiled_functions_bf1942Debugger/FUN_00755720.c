/*
 * Program: BF1942_r.exe
 * Function: FUN_00755720
 * Entry: 00755720
 * Naming: address-based
 */


void FUN_00755720(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b89310;
  if ((int *)in_ECX[7] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[7] + 4))();
  }
  FUN_00755645();
  return;
}


