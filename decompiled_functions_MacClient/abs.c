/*
 * Program: Battlefield 1942
 * Function: _abs
 * Entry: 007931d0
 * Naming: semantic
 */


int _abs(int param_1)

{
  return (param_1 >> 0x1f ^ param_1) - (param_1 >> 0x1f);
}


