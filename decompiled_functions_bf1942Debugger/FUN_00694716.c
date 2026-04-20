/*
 * Program: BF1942_r.exe
 * Function: FUN_00694716
 * Entry: 00694716
 * Naming: address-based
 */


void FUN_00694716(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b79a70;
  if ((int *)in_ECX[0x129] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x129] + 4))();
  }
  if ((int *)in_ECX[0x128] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x128] + 4))();
  }
  in_ECX[0x18] = &PTR_LAB_00b79464;
  FUN_0069469f();
  FUN_008fefb6();
  return;
}


