/*
 * Program: BF1942_r.exe
 * Function: FUN_00603457
 * Entry: 00603457
 * Naming: address-based
 */


undefined4 FUN_00603457(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else if (param_1 == 2) {
    *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(in_ECX + 0x1c);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(in_ECX + 0x1c);
  }
  return 1;
}


