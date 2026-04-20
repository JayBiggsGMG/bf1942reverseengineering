/*
 * Program: Battlefield 1942
 * Function: IsPressed
 * Entry: 0000ae40
 * Naming: semantic
 */


/* IsPressed(unsigned short) */

ushort IsPressed(ushort param_1)

{
  byte abStack_20 [32];
  
  _GetKeys(abStack_20);
  return (ushort)((int)(uint)abStack_20[(int)(short)param_1 >> 3] >> ((int)(short)param_1 & 7U)) & 1
  ;
}


