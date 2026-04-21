/*
 * Program: Battlefield 1942
 * Function: _vsprintf
 * Entry: 0079891c
 * Naming: semantic
 */


int _vsprintf(char *param_1,char *param_2,va_list param_3)

{
  int iVar1;
  
  iVar1 = _vsnprintf(param_1,0xffffffff,param_2,param_3);
  return iVar1;
}


