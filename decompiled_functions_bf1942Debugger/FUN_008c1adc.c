/*
 * Program: BF1942_r.exe
 * Function: FUN_008c1adc
 * Entry: 008c1adc
 * Naming: address-based
 */


void FUN_008c1adc(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_008c1a28(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
               *(undefined1 *)(in_ECX + 0x10));
  iVar1 = FUN_008c1372();
  if (iVar1 != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -8;
  }
  return;
}


