/*
 * Program: Battlefield 1942
 * Function: _wcstombs
 * Entry: 00795620
 * Naming: semantic
 */


size_t _wcstombs(char *param_1,wchar_t *param_2,size_t param_3)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char acStack_30 [48];
  
  sVar3 = 0;
  if ((param_1 == (char *)0x0) || (param_2 == (wchar_t *)0x0)) {
    sVar3 = 0;
  }
  else {
    for (; sVar3 <= param_3; sVar3 = sVar3 + sVar2) {
      iVar1 = *(int *)param_2;
      if (iVar1 == 0) {
        param_1[sVar3] = '\0';
        return sVar3;
      }
      param_2 = param_2 + 2;
      sVar2 = _wctomb(acStack_30,(wchar_t)iVar1);
      if (param_3 < sVar3 + sVar2) {
        return sVar3;
      }
      _strncpy(param_1 + sVar3,acStack_30,sVar2);
    }
  }
  return sVar3;
}


