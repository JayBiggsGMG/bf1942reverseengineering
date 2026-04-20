/*
 * Program: BF1942_r.exe
 * Function: FUN_008327cb
 * Entry: 008327cb
 * Naming: address-based
 */


void FUN_008327cb(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  while (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = *(undefined4 **)(in_ECX + 0x10);
    *(undefined4 *)(in_ECX + 0x10) = *puVar1;
    thunk_FUN_00494f3a(puVar1);
  }
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


