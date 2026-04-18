// Function: FUN_0069e0a0
// Address: 0069e0a0


undefined4 FUN_0069e0a0(char *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  do {
    if (param_3 == param_1) {
LAB_0069e0f0:
      if (param_4 == param_2) {
        return 1;
      }
joined_r0x0069e10c:
      while( true ) {
        do {
          if (param_3 == param_1) {
            if (param_4 != param_2) {
              while (*param_4 == '*') {
                param_4 = param_4 + 1;
                if (param_4 == param_2) {
                  return 1;
                }
              }
            }
            return 0;
          }
        } while (*param_4 != '*');
        if (param_4 + 1 == param_2) break;
        cVar1 = FUN_0069e0a0(param_1,param_2,param_3,param_4 + 1);
        if (cVar1 != '\0') {
          return 1;
        }
        param_3 = param_3 + 1;
      }
      return 1;
    }
    if (*param_4 == '*') {
      if (param_3 != param_1) goto joined_r0x0069e10c;
      goto LAB_0069e0f0;
    }
    iVar2 = tolower((int)*param_3);
    iVar3 = tolower((int)*param_4);
    if ((iVar2 != iVar3) && (*param_4 != '?')) {
      return 0;
    }
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  } while( true );
}


