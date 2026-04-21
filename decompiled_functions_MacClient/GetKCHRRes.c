/*
 * Program: Battlefield 1942
 * Function: GetKCHRRes
 * Entry: 0000a5f8
 * Naming: semantic
 */


/* GetKCHRRes(int) */

longlong GetKCHRRes(int param_1)

{
  undefined4 *puVar2;
  longlong lVar1;
  longlong lVar3;
  
  lVar3 = 0;
  puVar2 = (undefined4 *)_GetResource(0x4b434852,(short)param_1);
  if (puVar2 != (undefined4 *)0x0) {
    lVar1 = _GetHandleSize();
    if ((lVar1 != 0) && (lVar3 = _NewPtr(), lVar3 != 0)) {
      _HLock(puVar2);
      _BlockMoveData(*puVar2,lVar3,lVar1);
      _HUnlock(puVar2);
    }
    _ReleaseResource(puVar2);
  }
  return lVar3;
}


