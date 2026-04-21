/*
 * Program: Battlefield 1942
 * Function: FUN_002717e8
 * Entry: 002717e8
 * Naming: address-based
 */


void FUN_002717e8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 8) != 0) {
    for (lVar3 = 0; iVar2 = _ArrayLength(*(undefined4 *)(param_1 + 8)), (int)lVar3 < iVar2;
        lVar3 = lVar3 + 1) {
      puVar1 = (undefined4 *)_ArrayNth(*(undefined4 *)(param_1 + 8),lVar3);
      _SBReleaseStr(param_1,*puVar1);
    }
    _ArrayFree(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


