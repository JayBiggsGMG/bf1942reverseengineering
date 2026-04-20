/*
 * Program: Battlefield 1942
 * Function: _SBServerSetPrivateAddr
 * Entry: 0027040c
 * Naming: semantic
 */


void _SBServerSetPrivateAddr(int param_1,undefined4 param_2,undefined2 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  return;
}


