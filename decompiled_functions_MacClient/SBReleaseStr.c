/*
 * Program: Battlefield 1942
 * Function: _SBReleaseStr
 * Entry: 00273634
 * Naming: semantic
 */


void _SBReleaseStr(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 local_20 [8];
  
  local_20[0] = param_2;
  uVar2 = _SBRefStrHash();
  iVar3 = _TableLookup(uVar2,local_20);
  if (iVar3 != 0) {
    lVar1 = (ulonglong)*(uint *)(iVar3 + 4) - 1;
    *(int *)(iVar3 + 4) = (int)lVar1;
    if (lVar1 == 0) {
      uVar2 = _SBRefStrHash(param_1);
      _TableRemove(uVar2,local_20);
    }
  }
  return;
}


