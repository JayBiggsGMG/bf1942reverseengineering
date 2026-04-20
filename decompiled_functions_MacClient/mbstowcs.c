/*
 * Program: Battlefield 1942
 * Function: _mbstowcs
 * Entry: 00795574
 * Naming: semantic
 */


size_t _mbstowcs(wchar_t *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  
  sVar1 = _strlen(param_2);
  if (param_1 == (wchar_t *)0x0) {
    sVar3 = 0;
  }
  else {
    for (sVar3 = 0; sVar3 < param_3; sVar3 = sVar3 + 1) {
      if (*param_2 == '\0') {
        param_1[0] = L'\0';
        param_1[1] = L'\0';
        return sVar3;
      }
      iVar2 = _mbtowc(param_1,param_2,sVar1);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      param_2 = param_2 + iVar2;
      sVar1 = sVar1 - iVar2;
      param_1 = param_1 + 2;
    }
  }
  return sVar3;
}


