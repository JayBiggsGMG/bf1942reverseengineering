/*
 * Program: Battlefield 1942
 * Function: FUN_00791bf4
 * Entry: 00791bf4
 * Naming: address-based
 */


void FUN_00791bf4(undefined1 *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  int iVar2;
  
  *(undefined2 *)(param_1 + 2) = param_3;
  *param_1 = 0;
  iVar2 = 0;
  for (; (iVar2 < 0x24 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    param_1[iVar2 + 5] = *param_2 + -0x30;
    iVar2 = iVar2 + 1;
  }
  cVar1 = *param_2;
  param_1[4] = (char)iVar2;
  if ((cVar1 != '\0') && ('\x04' < cVar1)) {
    if (cVar1 < '\x06') {
      do {
        param_2 = param_2 + 1;
        if (*param_2 == '\0') {
          if ((param_1[iVar2 + 4] & 1) == 0) {
            return;
          }
          break;
        }
      } while (*param_2 == '0');
    }
    FUN_0079180c(param_1,param_1[4]);
  }
  return;
}


