/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c81d
 * Entry: 0040a790
 * Naming: address-based
 */


undefined4 thunk_FUN_0049c81d(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (**(code **)(*DAT_00c549c4 + 8))(0x10c958);
  if (iVar2 == 0) {
    return 0;
  }
  if (*(char *)(in_ECX + 0xe2) != '\0') {
    cVar1 = (**(code **)(*DAT_00c549c4 + 0x104))();
    if (cVar1 != '\0') {
      return 2;
    }
  }
  return 1;
}


