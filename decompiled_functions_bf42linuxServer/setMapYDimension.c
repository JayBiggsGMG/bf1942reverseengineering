// Original: setMapYDimension
// Cleaned: setMapYDimension
// Address: 0x08638880


/* dice::bf::ai::SAI::setMapYDimension(int) */

void dice::bf::ai::SAI::setMapYDimension(int param_1)

{
  SAIMap::setMapDimensionY(*(int *)(param_1 + 4));
  return;
}

