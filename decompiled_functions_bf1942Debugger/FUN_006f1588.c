/*
 * Program: BF1942_r.exe
 * Function: FUN_006f1588
 * Entry: 006f1588
 * Naming: address-based
 */


void FUN_006f1588(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7fb38;
  in_ECX[1] = &PTR_LAB_00b7fb1c;
  if ((int *)in_ECX[0xe] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xe] + 4))();
  }
  if ((int *)in_ECX[0xd] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xd] + 4))();
  }
  FUN_006f1181();
  FUN_006f12bb();
  return;
}


