// Original: ASEQuery_addrule
// Cleaned: ASEQuery::addrule
// Address: 0x08663E00


void ASEQuery_addrule(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  
  pcVar2 = X2145 + 1;
  if (pcVar2 <= X5121) {
    cVar1 = *param_1;
    if (cVar1 != '\0') {
      iVar3 = 0xfd;
      do {
        *pcVar2 = cVar1;
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
        cVar1 = *param_1;
        if (cVar1 == '\0') break;
        bVar4 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar4);
    }
    *X2145 = (char)pcVar2 - (char)X2145;
    X2145 = pcVar2 + 1;
    cVar1 = *param_2;
    if (cVar1 != '\0') {
      iVar3 = 0xfd;
      do {
        *X2145 = cVar1;
        param_2 = param_2 + 1;
        X2145 = X2145 + 1;
        cVar1 = *param_2;
        if (cVar1 == '\0') break;
        bVar4 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar4);
    }
    *pcVar2 = (char)X2145 - (char)pcVar2;
  }
  return;
}

