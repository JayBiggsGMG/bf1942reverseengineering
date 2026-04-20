/*
 * Program: Battlefield 1942
 * Function: _TableRemove
 * Entry: 0026ce84
 * Naming: semantic
 */


bool _TableRemove(int *param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar3;
  undefined8 uVar2;
  
  iVar3 = (*(code *)param_1[3])(param_2,param_1[1]);
  uVar2 = _ArraySearch(*(undefined4 *)(*param_1 + iVar3 * 4),param_2,param_1[4],0,0);
  bVar1 = (int)uVar2 != -1;
  if (bVar1) {
    _ArrayDeleteAt(*(undefined4 *)(*param_1 + iVar3 * 4),uVar2);
  }
  return bVar1;
}


