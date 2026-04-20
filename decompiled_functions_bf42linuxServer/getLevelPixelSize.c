// Original: getLevelPixelSize
// Cleaned: getLevelPixelSize
// Address: 0x086061E0


/* dice::bf::ai::LocalMap::getLevelPixelSize(int) */

int dice::bf::ai::LocalMap::getLevelPixelSize(int param_1)

{
  return 1 << ((byte)param_1 & 0x1f);
}

