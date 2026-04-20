/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00474995
 * Entry: 00409d0e
 * Naming: address-based
 */


void thunk_FUN_00474995(void)

{
  char cVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xa10) != '\0') {
    *(char *)(in_ECX + 0xa10) = '\0';
    (**(code **)(*DAT_00c54418 + 0x88))(in_ECX + 0x9f4);
  }
  cVar1 = thunk_FUN_00471900();
  if (cVar1 != '\0') {
    while (cVar1 = thunk_FUN_00470099(), cVar1 != '\0') {
      if (((cVar1 != -0x59) && (cVar1 != '~')) && (cVar1 != '`')) {
        (**(code **)(*DAT_00c54414 + 0x10))(cVar1);
      }
    }
  }
  return;
}


