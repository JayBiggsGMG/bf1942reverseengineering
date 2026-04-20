/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0d32
 * Entry: 004d0d32
 * Naming: address-based
 */


void FUN_004d0d32(int param_1)

{
  int in_EAX;
  
  if (*(code **)(in_EAX + 0x10) != (code *)0x0) {
    (**(code **)(in_EAX + 0x10))(*(int *)(in_EAX + 8) * param_1 + *(int *)(in_EAX + 0x14));
  }
  return;
}


