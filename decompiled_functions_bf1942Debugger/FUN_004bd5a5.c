/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd5a5
 * Entry: 004bd5a5
 * Naming: address-based
 */


void FUN_004bd5a5(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x10c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x10c))();
  }
  return;
}


