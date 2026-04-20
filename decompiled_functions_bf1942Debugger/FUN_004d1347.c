/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1347
 * Entry: 004d1347
 * Naming: address-based
 */


void FUN_004d1347(void)

{
  int in_ECX;
  
  if (*(code **)(in_ECX + 0x34) != (code *)0x0) {
    (**(code **)(in_ECX + 0x34))();
  }
  return;
}


