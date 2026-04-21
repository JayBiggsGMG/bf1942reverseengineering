/*
 * Program: Battlefield 1942
 * Function: _SBServerGetPing
 * Entry: 00270328
 * Naming: semantic
 */


undefined4 _SBServerGetPing(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}


