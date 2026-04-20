/*
 * Program: Battlefield 1942
 * Function: _SBSetLastListErrorPtr
 * Entry: 00272384
 * Naming: semantic
 */


void _SBSetLastListErrorPtr(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x49c) = param_2;
  return;
}


