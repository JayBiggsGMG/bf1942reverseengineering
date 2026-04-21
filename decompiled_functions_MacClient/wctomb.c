/*
 * Program: Battlefield 1942
 * Function: _wctomb
 * Entry: 00795524
 * Naming: semantic
 */


int _wctomb(char *param_1,wchar_t param_2)

{
  int iVar1;
  
  iVar1 = ___msl_GetThreadLocalData();
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x1b4) + 0x24))(param_1,param_2);
  return iVar1;
}


