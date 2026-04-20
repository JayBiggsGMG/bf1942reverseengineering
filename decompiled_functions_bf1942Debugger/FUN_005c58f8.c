/*
 * Program: BF1942_r.exe
 * Function: FUN_005c58f8
 * Entry: 005c58f8
 * Naming: address-based
 */


undefined4 FUN_005c58f8(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10) != '\0') {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x10) = 1;
  (**(code **)(*(int *)(in_ECX + -0x11c) + 0x28))(0,1);
  (**(code **)(*(int *)(in_ECX + -0x11c) + 100))(0);
  return 1;
}


