/*
 * Program: Battlefield 1942
 * Function: _TableEnter
 * Entry: 0026cde4
 * Naming: semantic
 */


void _TableEnter(int *param_1,undefined8 param_2)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = (*(code *)param_1[3])(param_2,param_1[1]);
  iVar2 = iVar2 * 4;
  uVar1 = _ArraySearch(*(undefined4 *)(*param_1 + iVar2),param_2,param_1[4],0,0);
  if ((int)uVar1 == -1) {
    _ArrayAppend(*(undefined4 *)(*param_1 + iVar2),param_2);
  }
  else {
    _ArrayReplaceAt(*(undefined4 *)(*param_1 + iVar2),param_2,uVar1);
  }
  return;
}


