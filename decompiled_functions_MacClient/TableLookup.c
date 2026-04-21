/*
 * Program: Battlefield 1942
 * Function: _TableLookup
 * Entry: 0026cf18
 * Naming: semantic
 */


undefined8 _TableLookup(int *param_1,undefined8 param_2)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = (*(code *)param_1[3])(param_2,param_1[1]);
  uVar1 = _ArraySearch(*(undefined4 *)(*param_1 + iVar2 * 4),param_2,param_1[4],0,0);
  if ((int)uVar1 == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = _ArrayNth(*(undefined4 *)(*param_1 + iVar2 * 4),uVar1);
  }
  return uVar1;
}


