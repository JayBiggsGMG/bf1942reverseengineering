/*
 * Program: Battlefield 1942
 * Function: _SBServerListClear
 * Entry: 002734e8
 * Naming: semantic
 */


void _SBServerListClear(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  iVar1 = _ArrayLength(*(undefined4 *)(param_1 + 4));
  for (lVar3 = 0; (int)lVar3 < iVar1; lVar3 = lVar3 + 1) {
    puVar2 = (undefined4 *)_ArrayNth(*(undefined4 *)(param_1 + 4),lVar3);
    FUN_00273338(param_1,*puVar2);
  }
  _ArrayClear(*(undefined4 *)(param_1 + 4));
  _SBFreeDeadList(param_1);
  return;
}


