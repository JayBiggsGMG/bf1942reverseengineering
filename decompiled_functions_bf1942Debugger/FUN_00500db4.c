/*
 * Program: BF1942_r.exe
 * Function: FUN_00500db4
 * Entry: 00500db4
 * Naming: address-based
 */


void FUN_00500db4(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xe8) == '\0') {
    if (*(int **)(in_ECX + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x50) + 0x80))();
    }
    puVar1 = *(undefined4 **)(in_ECX + 0xf4);
    if (puVar1 != &DAT_00c3b278) {
      (**(code **)(*DAT_00c3b270 + 0x18))(puVar1);
      *(undefined4 **)(in_ECX + 0xf4) = &DAT_00c3b278;
    }
    FUN_00500dfd();
    return;
  }
  return;
}


