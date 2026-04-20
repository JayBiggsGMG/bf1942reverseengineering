/*
 * Program: BF1942_r.exe
 * Function: FUN_0090056b
 * Entry: 0090056b
 * Naming: address-based
 */


undefined4 FUN_0090056b(void)

{
  size_t sVar1;
  undefined4 uVar2;
  char *in_ECX;
  
  if (in_ECX == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(in_ECX);
  uVar2 = thunk_FUN_00494e6c(sVar1 + 1);
  FUN_00900528(sVar1 + 1);
  return uVar2;
}


