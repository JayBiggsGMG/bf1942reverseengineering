/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::setMapXDimension
 * Entry: 006237ec
 * Naming: semantic
 */


/* dice::bf::ai::SAI::setMapXDimension(int) */

void dice::bf::ai::SAI::setMapXDimension(int param_1)

{
  SAIMap::setMapDimensionX(*(int *)(param_1 + 4));
  return;
}


