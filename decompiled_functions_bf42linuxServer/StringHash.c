// Original: StringHash
// Cleaned: StringHash
// Address: 0x08116E70


uint StringHash(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    iVar2 = tolower((int)cVar1);
    uVar3 = iVar2 + uVar3 * -0x63306ce7;
    cVar1 = *param_1;
  }
  return uVar3 % param_2;
}

