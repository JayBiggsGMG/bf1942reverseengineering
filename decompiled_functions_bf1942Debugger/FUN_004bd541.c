/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd541
 * Entry: 004bd541
 * Naming: address-based
 */


void FUN_004bd541(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0xfc) != (code *)0x0) {
    (**(code **)(in_ECX + 0xfc))();
  }
  return;
}


