// Original: ptaFillLine
// Cleaned: ptaFillLine
// Address: 0x080FAB30


int ptaFillLine(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = &Line;
  iVar3 = 0;
  while (iVar2 = isspace((int)*param_1), iVar2 != 0) {
    param_1 = param_1 + 1;
    iVar3 = iVar3 + 1;
  }
  cVar1 = *param_1;
  iVar2 = -1;
  if (cVar1 != '\0') {
    iVar2 = iVar3;
    if (cVar1 != '\n') {
      while (cVar1 != '\r') {
        if (iVar2 == 0xff) {
          return -1;
        }
        param_1 = param_1 + 1;
        *pcVar4 = cVar1;
        iVar2 = iVar2 + 1;
        pcVar4 = pcVar4 + 1;
        cVar1 = *param_1;
        if ((cVar1 == '\0') || (cVar1 == '\n')) break;
      }
    }
    *pcVar4 = '\0';
  }
  return iVar2;
}

