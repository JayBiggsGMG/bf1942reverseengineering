/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd55a
 * Entry: 004bd55a
 * Naming: address-based
 */


void FUN_004bd55a(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x100) != (code *)0x0) {
    (**(code **)(in_ECX + 0x100))();
  }
  return;
}


