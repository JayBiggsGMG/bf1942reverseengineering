/*
 * Program: Battlefield 1942
 * Function: _SBServerSetICMPIP
 * Entry: 00270418
 * Naming: semantic
 */


void _SBServerSetICMPIP(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}


