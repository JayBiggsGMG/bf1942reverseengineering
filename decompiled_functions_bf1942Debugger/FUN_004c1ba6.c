/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1ba6
 * Entry: 004c1ba6
 * Naming: address-based
 */


char * FUN_004c1ba6(char *param_1)

{
  int iVar1;
  _union_1226 *in_ECX;
  char *in_EDX;
  
  if (in_ECX != (_union_1226 *)0x0) {
    iVar1 = strcmp(in_EDX,"hostaddr");
    if (iVar1 == 0) {
      param_1 = inet_ntoa((in_addr)in_ECX->S_un_b);
    }
    else {
      iVar1 = FUN_004c1b76(in_EDX);
      if (iVar1 != 0) {
        param_1 = *(char **)(iVar1 + 4);
      }
    }
  }
  return param_1;
}


