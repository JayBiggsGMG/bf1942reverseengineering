// Original: ciHashString
// Cleaned: ciHashString
// Address: 0x08104070


int ciHashString(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  cVar1 = *param_1;
  while (cVar1 != 0) {
    param_1 = param_1 + 1;
    iVar2 = tolower((int)cVar1);
    iVar3 = iVar3 + iVar2;
    cVar1 = *param_1;
  }
  return iVar3 % 0x7f;
}

