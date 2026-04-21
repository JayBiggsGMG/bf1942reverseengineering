/*
 * Program: Battlefield 1942
 * Function: _ArrayRemoveAt
 * Entry: 0026d248
 * Naming: semantic
 */


int * _ArrayRemoveAt(int *param_1,longlong param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  piVar4 = param_1;
  if ((int)param_2 < iVar1 + -1) {
    pvVar2 = (void *)_ArrayNth(param_1,param_2 + 1);
    pvVar3 = (void *)_ArrayNth(param_1,param_2);
    piVar4 = _memmove(pvVar3,pvVar2,param_1[2] * ((iVar1 + -1) - (int)param_2));
  }
  *param_1 = *param_1 + -1;
  return piVar4;
}


