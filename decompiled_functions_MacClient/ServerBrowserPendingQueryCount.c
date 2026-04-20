/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserPendingQueryCount
 * Entry: 00270c74
 * Naming: semantic
 */


longlong _ServerBrowserPendingQueryCount(int param_1)

{
  return (ulonglong)*(uint *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x1c);
}


