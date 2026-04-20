/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::setMapYDimension
 * Entry: 00623810
 * Naming: semantic
 */


/* dice::bf::ai::SAI::setMapYDimension(int) */

void dice::bf::ai::SAI::setMapYDimension(int param_1)

{
  SAIMap::setMapDimensionY(*(int *)(param_1 + 4));
  return;
}


