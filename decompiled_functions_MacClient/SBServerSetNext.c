/*
 * Program: Battlefield 1942
 * Function: _SBServerSetNext
 * Entry: 0026fea0
 * Naming: semantic
 */


void _SBServerSetNext(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}


