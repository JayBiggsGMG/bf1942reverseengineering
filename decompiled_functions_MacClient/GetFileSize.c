/*
 * Program: Battlefield 1942
 * Function: _GetFileSize
 * Entry: 00024d84
 * Naming: semantic
 */


ulonglong _GetFileSize(int param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 local_20;
  uint local_1c;
  
  if ((param_1 != 0) && (sVar1 = _FSGetForkSize(*(undefined2 *)(param_1 + 8),&local_20), sVar1 == 0)
     ) {
    _SetLastError(0);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = local_20;
    }
    return (ulonglong)local_1c;
  }
  _SetLastError(0x57);
  return 0xffffffffffffffff;
}


