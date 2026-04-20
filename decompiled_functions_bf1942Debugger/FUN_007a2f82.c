/*
 * Program: BF1942_r.exe
 * Function: FUN_007a2f82
 * Entry: 007a2f82
 * Naming: address-based
 */


undefined4 FUN_007a2f82(void)

{
  char cVar1;
  int in_ECX;
  
  (**(code **)(*DAT_00c285dc + 0x20))();
  if ((*(char *)(in_ECX + 0x1c) != '\0') &&
     (*(char *)(*(int *)(DAT_00d07898 + 0x14) + 0x28) == '\0')) {
    cVar1 = thunk_FUN_00496d92();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


