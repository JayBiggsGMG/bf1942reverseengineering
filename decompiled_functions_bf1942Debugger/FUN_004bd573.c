/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd573
 * Entry: 004bd573
 * Naming: address-based
 */


void FUN_004bd573(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x104) != (code *)0x0) {
    (**(code **)(in_ECX + 0x104))();
  }
  return;
}


