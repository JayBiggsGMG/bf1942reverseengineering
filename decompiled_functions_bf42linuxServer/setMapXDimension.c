// Original: setMapXDimension
// Cleaned: setMapXDimension
// Address: 0x08638860


/* dice::bf::ai::SAI::setMapXDimension(int) */

void dice::bf::ai::SAI::setMapXDimension(int param_1)

{
  SAIMap::setMapDimensionX(*(int *)(param_1 + 4));
  return;
}

