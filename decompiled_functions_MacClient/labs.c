/*
 * Program: Battlefield 1942
 * Function: _labs
 * Entry: 007931e0
 * Naming: semantic
 */


long _labs(long param_1)

{
  return (param_1 >> 0x1f ^ param_1) - (param_1 >> 0x1f);
}


