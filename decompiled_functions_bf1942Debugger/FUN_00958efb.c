/*
 * Program: BF1942_r.exe
 * Function: FUN_00958efb
 * Entry: 00958efb
 * Naming: address-based
 */


undefined4 FUN_00958efb(void)

{
  int in_ECX;
  
  if (((in_ECX != 0) && (*(int *)(in_ECX + 0x1c) != 0)) && (*(int *)(in_ECX + 0x24) != 0)) {
    if (*(int *)(*(int *)(in_ECX + 0x1c) + 0x14) != 0) {
      FUN_0096801c();
    }
    (**(code **)(in_ECX + 0x24))();
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}


