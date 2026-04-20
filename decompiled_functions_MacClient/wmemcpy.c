/*
 * Program: Battlefield 1942
 * Function: _wmemcpy
 * Entry: 0079de14
 * Naming: semantic
 */


wchar_t * _wmemcpy(wchar_t *param_1,wchar_t *param_2,size_t param_3)

{
  wchar_t *pwVar1;
  
  pwVar1 = _memcpy(param_1,param_2,param_3 << 2);
  return pwVar1;
}


