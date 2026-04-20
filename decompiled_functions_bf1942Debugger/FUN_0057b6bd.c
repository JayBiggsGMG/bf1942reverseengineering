/*
 * Program: BF1942_r.exe
 * Function: FUN_0057b6bd
 * Entry: 0057b6bd
 * Naming: address-based
 */


void FUN_0057b6bd(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 7) & 2) != 0) {
    *(int *)(in_ECX + 0xec) = in_ECX;
    return;
  }
  if (*(int *)(in_ECX + 0xec) == 0) {
    uVar1 = FUN_0057b6bd();
    *(undefined4 *)(in_ECX + 0xec) = uVar1;
  }
  return;
}


