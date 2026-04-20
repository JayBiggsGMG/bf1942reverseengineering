/*
 * Program: BF1942_r.exe
 * Function: FUN_00775168
 * Entry: 00775168
 * Naming: address-based
 */


undefined4 FUN_00775168(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != param_1) {
    do {
      if (*param_4 == '*') break;
      iVar2 = tolower((int)*param_3);
      iVar3 = tolower((int)*param_4);
      if ((iVar2 != iVar3) && (*param_4 != '?')) {
        return 0;
      }
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    } while (param_3 != param_1);
    if (param_3 != param_1) goto LAB_007751dc;
  }
  if (param_4 == param_2) {
    return 1;
  }
LAB_007751dc:
  while( true ) {
    do {
      if (param_3 == param_1) {
        if (param_4 == param_2) {
          return 0;
        }
        do {
          if (*param_4 != '*') {
            return 0;
          }
          param_4 = param_4 + 1;
        } while (param_4 != param_2);
        return 1;
      }
    } while (*param_4 != '*');
    if (param_4 + 1 == param_2) {
      return 1;
    }
    cVar1 = FUN_00775168(param_1,param_2,param_3,param_4 + 1);
    if (cVar1 != '\0') break;
    param_3 = param_3 + 1;
  }
  return 1;
}


