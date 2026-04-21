// Original: _strlwr
// Cleaned: strlwr
// Address: 0x08113D60


char * _strlwr(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  pcVar3 = param_1;
  while (cVar1 != '\0') {
    iVar2 = tolower((int)cVar1);
    *pcVar3 = (char)iVar2;
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  return param_1;
}

