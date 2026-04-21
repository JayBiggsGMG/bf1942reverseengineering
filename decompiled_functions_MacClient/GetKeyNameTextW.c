/*
 * Program: Battlefield 1942
 * Function: _GetKeyNameTextW
 * Entry: 0002c258
 * Naming: semantic
 */


undefined8 _GetKeyNameTextW(undefined8 param_1,wchar_t *param_2,undefined8 param_3)

{
  char *pcVar2;
  undefined8 uVar1;
  
  pcVar2 = operator_new__((int)param_3 + 1);
  uVar1 = _GetKeyNameTextA(param_1,pcVar2,param_3);
  strcpyAtoW(param_2,pcVar2);
  operator_delete__(pcVar2);
  return uVar1;
}


