/*
 * Program: Battlefield 1942
 * Function: _TableNew2
 * Entry: 0026ccd4
 * Naming: semantic
 */


int * _TableNew2(undefined8 param_1,int param_2,undefined8 param_3,int param_4,int param_5,
                undefined8 param_6)

{
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = _malloc(0x14);
  pvVar2 = _malloc(param_2 << 2);
  *piVar1 = (int)pvVar2;
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
    uVar3 = _ArrayNew(param_1,param_3,param_6);
    *(undefined4 *)(*piVar1 + iVar5) = uVar3;
    iVar5 = iVar5 + 4;
  }
  piVar1[1] = param_2;
  piVar1[2] = (int)param_6;
  piVar1[4] = param_5;
  piVar1[3] = param_4;
  return piVar1;
}


