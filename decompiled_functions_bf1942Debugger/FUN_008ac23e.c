/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac23e
 * Entry: 008ac23e
 * Naming: address-based
 */


bool FUN_008ac23e(undefined4 *param_1)

{
  int in_ECX;
  bool bVar1;
  
  bVar1 = *(char *)(in_ECX + 0x2c) != '\0';
  if (bVar1) {
    *param_1 = *(undefined4 *)(in_ECX + 0x20);
    param_1[1] = *(undefined4 *)(in_ECX + 0x24);
    param_1[2] = *(undefined4 *)(in_ECX + 0x28);
  }
  return bVar1;
}


