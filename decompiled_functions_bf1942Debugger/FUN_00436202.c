/*
 * Program: BF1942_r.exe
 * Function: FUN_00436202
 * Entry: 00436202
 * Naming: address-based
 */


undefined4 FUN_00436202(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    *(undefined4 *)(*(int *)(DAT_00c1c248 + 0x128) + 0xbc) = uVar1;
  }
  return 0;
}


