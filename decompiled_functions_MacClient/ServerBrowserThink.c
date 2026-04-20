/*
 * Program: Battlefield 1942
 * Function: _ServerBrowserThink
 * Entry: 00270b90
 * Naming: semantic
 */


void _ServerBrowserThink(longlong param_1)

{
  _SBQueryEngineThink();
  _SBListThink(param_1 + 0x48);
  return;
}


