/*
 * Program: Battlefield 1942
 * Function: _wmemmove
 * Entry: 0079de38
 * Naming: semantic
 */


wchar_t * _wmemmove(wchar_t *param_1,wchar_t *param_2,size_t param_3)

{
  wchar_t *pwVar1;
  
  pwVar1 = _memmove(param_1,param_2,param_3 << 2);
  return pwVar1;
}


