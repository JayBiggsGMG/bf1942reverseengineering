/*
 * Program: BF1942_r.exe
 * Function: FUN_00830d83
 * Entry: 00830d83
 * Naming: address-based
 */


void FUN_00830d83(int param_1)

{
  int in_ECX;
  
  if (param_1 == 1) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
    *(undefined4 *)(in_ECX + 0x7c) = 0;
    *(undefined4 *)(in_ECX + 0x78) = 1;
    *(undefined4 *)(in_ECX + 0x80) = 1;
  }
  else if (param_1 == 2) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x74) = 1;
    *(undefined4 *)(in_ECX + 0x7c) = 1;
  }
  else {
    *(undefined4 *)(in_ECX + 0x7c) = 2;
    *(undefined4 *)(in_ECX + 0x80) = 2;
  }
  return;
}


