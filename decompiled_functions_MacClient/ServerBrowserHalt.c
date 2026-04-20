/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserHalt
 * Entry: 00270bc4
 * Naming: semantic
 */


void _ServerBrowserHalt(longlong param_1)

{
  _SBServerListDisconnect(param_1 + 0x48);
  _SBEngineHaltUpdates(param_1);
  return;
}


