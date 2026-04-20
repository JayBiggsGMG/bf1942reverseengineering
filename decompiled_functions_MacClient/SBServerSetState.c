/*
 * Program: Battlefield 1942
 * Function: _SBServerSetState
 * Entry: 00270420
 * Naming: semantic
 */


void _SBServerSetState(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return;
}


