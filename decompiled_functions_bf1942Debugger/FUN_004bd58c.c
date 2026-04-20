/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd58c
 * Entry: 004bd58c
 * Naming: address-based
 */


void FUN_004bd58c(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x108) != (code *)0x0) {
    (**(code **)(in_ECX + 0x108))();
  }
  return;
}


