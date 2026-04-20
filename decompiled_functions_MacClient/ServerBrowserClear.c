/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserClear
 * Entry: 00270bfc
 * Naming: semantic
 */


void _ServerBrowserClear(longlong param_1)

{
  _ServerBrowserHalt();
  _SBServerListClear(param_1 + 0x48);
  return;
}


