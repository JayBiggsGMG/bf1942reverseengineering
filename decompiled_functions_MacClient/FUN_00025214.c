/*
 * Program: Battlefield 1942
 * Function: FUN_00025214
 * Entry: 00025214
 * Naming: address-based
 */


longlong FUN_00025214(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  longlong lVar6;
  
  iVar2 = _strcmp(param_2,"*.*");
  if (iVar2 == 0) {
    return 1;
  }
  cVar1 = *param_1;
  lVar6 = 1;
  if (('@' < cVar1) && (cVar1 < '[')) {
    cVar1 = cVar1 + ' ';
  }
  while( true ) {
    cVar5 = *param_2;
    pcVar4 = param_2 + 1;
    if (cVar5 == '*') {
      cVar5 = *pcVar4;
      param_2 = param_2 + 2;
      if (cVar5 != '\0') {
        lVar6 = 0;
        do {
          if (cVar1 == cVar5) {
            lVar6 = 1;
          }
          param_1 = param_1 + 1;
          cVar1 = *param_1;
          if (('@' < cVar1) && (cVar1 < '[')) {
            cVar1 = cVar1 + ' ';
          }
        } while ((lVar6 == 0) && (cVar1 != '\0'));
      }
    }
    else {
      param_2 = pcVar4;
      if ((cVar5 == '?') || (cVar1 == cVar5)) {
        param_1 = param_1 + 1;
        cVar1 = *param_1;
        if ((cVar1 == '\0') &&
           (((*pcVar4 != '\0' && (pcVar3 = _strchr(pcVar4,0x2a), pcVar3 == (char *)0x0)) &&
            (pcVar4 = _strchr(pcVar4,0x3f), pcVar4 == (char *)0x0)))) {
          return 0;
        }
        if (('@' < cVar1) && (cVar1 < '[')) {
          cVar1 = cVar1 + ' ';
        }
      }
      else {
        lVar6 = 0;
      }
    }
    if (lVar6 == 0) {
      return 0;
    }
    if (cVar5 == '\0') break;
    if (cVar1 == '\0') {
      return lVar6;
    }
  }
  return lVar6;
}


