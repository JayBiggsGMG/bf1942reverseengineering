// Original: chatFixNick
// Cleaned: chatFixNick
// Address: 0x08109AC0


void chatFixNick(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  
  iVar1 = isdigit((int)*param_2);
  if ((iVar1 != 0) || (cVar3 = *param_2, cVar3 == '-')) {
    *param_1 = '_';
    param_1 = param_1 + 1;
    cVar3 = *param_2;
  }
  while (cVar3 != 0) {
    param_2 = param_2 + 1;
    pcVar2 = strchr(legalIRCChars_0,(int)cVar3);
    if (pcVar2 == (char *)0x0) {
      cVar3 = '_';
    }
    *param_1 = cVar3;
    param_1 = param_1 + 1;
    cVar3 = *param_2;
  }
  *param_1 = '\0';
  return;
}

