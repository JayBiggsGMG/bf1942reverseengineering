/*
 * Program: BF1942_r.exe
 * Function: FUN_0068fa8c
 * Entry: 0068fa8c
 * Naming: address-based
 */


void FUN_0068fa8c(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7900c;
  if ((int *)in_ECX[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x1e] + 4))();
  }
  if ((int *)in_ECX[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x1d] + 4))();
  }
  FUN_0068f233();
  FUN_0068f752();
  return;
}


