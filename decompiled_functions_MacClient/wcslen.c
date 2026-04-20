/*
 * Program: Battlefield 1942
 * Function: _wcslen
 * Entry: 0079def0
 * Naming: semantic
 */


size_t _wcslen(wchar_t *param_1)

{
  wchar_t *pwVar1;
  size_t sVar2;
  
  pwVar1 = param_1 + -2;
  sVar2 = 0xffffffff;
  do {
    pwVar1 = pwVar1 + 2;
    sVar2 = sVar2 + 1;
  } while (*(int *)pwVar1 != 0);
  return sVar2;
}


