/*
 * Program: Battlefield 1942
 * Function: _SBServerSetFlags
 * Entry: 00270404
 * Naming: semantic
 */


void _SBServerSetFlags(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x15) = param_2;
  return;
}


