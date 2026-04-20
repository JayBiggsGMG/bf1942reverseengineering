/*
 * Program: BF1942_r.exe
 * Function: FUN_005cbae8
 * Entry: 005cbae8
 * Naming: address-based
 */


void FUN_005cbae8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    (**(code **)(*(int *)(in_ECX + -0x11c) + 0x80))(*(int *)(in_ECX + 8));
    (**(code **)(**(int **)(in_ECX + 8) + 0x28))(0,1);
  }
  return;
}


