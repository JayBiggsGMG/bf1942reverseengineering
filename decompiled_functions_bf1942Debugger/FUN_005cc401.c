/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc401
 * Entry: 005cc401
 * Naming: address-based
 */


undefined * FUN_005cc401(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x120) == 0) {
    return (undefined *)(*(int *)(in_ECX + 0x4c) + 0x214);
  }
  if ((*(int *)(in_ECX + 0x120) == 1) && (*(char *)(in_ECX + 0x13d) != '\0')) {
    return (undefined *)(*(int *)(in_ECX + 0x4c) + 0x220);
  }
  return &DAT_00c4c910;
}


