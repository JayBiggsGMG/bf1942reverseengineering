/*
 * Program: Battlefield 1942
 * Function: _ArrayInsertAt
 * Entry: 0026d1ac
 * Naming: semantic
 */


void _ArrayInsertAt(int *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
  if (*param_1 == param_1[1]) {
    FUN_0026cfec();
  }
  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  if ((int)param_3 < iVar1) {
    pvVar2 = (void *)_ArrayNth(param_1,param_3);
    pvVar3 = (void *)_ArrayNth(param_1,param_3 + 1);
    _memmove(pvVar3,pvVar2,param_1[2] * (iVar1 - (int)param_3));
  }
  FUN_0026d038(param_1,param_2,param_3);
  return;
}


