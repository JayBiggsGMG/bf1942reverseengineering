/*
 * Program: BF1942_r.exe
 * Function: FUN_004652ba
 * Entry: 004652ba
 * Naming: address-based
 */


undefined4 FUN_004652ba(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(in_ECX + 0x20);
    DAT_00bfde68 = *puVar1;
    DAT_00bfde6c = puVar1[1];
    DAT_00bfde70 = puVar1[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
  }
  return 0;
}


