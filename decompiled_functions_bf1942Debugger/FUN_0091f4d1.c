/*
 * Program: BF1942_r.exe
 * Function: FUN_0091f4d1
 * Entry: 0091f4d1
 * Naming: address-based
 */


void FUN_0091f4d1(void)

{
  int in_ECX;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x78); puVar1 != *(undefined4 **)(in_ECX + 0x7c);
      puVar1 = puVar1 + 1) {
    FUN_0091f24c(*puVar1);
  }
  return;
}


