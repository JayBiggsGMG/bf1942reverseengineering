/*
 * Program: Battlefield 1942
 * Function: _mbtowc
 * Entry: 0079545c
 * Naming: semantic
 */


int _mbtowc(wchar_t *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = ___msl_GetThreadLocalData();
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x1b4) + 0x20))(param_1,param_2,param_3);
  return iVar1;
}


