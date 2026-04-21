/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::setSizeInBits
 * Entry: 00652d1c
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::setSizeInBits(int, int, int) */

void dice::bf::ai::MapPos::setSizeInBits(int param_1,int param_2,int param_3)

{
  mSizeXInBits = param_1;
  mSizeX = 1 << (param_1 & 0x3fU);
  mSizeYInBits = param_2;
  mSizeY = 1 << (param_2 & 0x3fU);
  mSizeZ = 1 << (param_3 & 0x3fU);
  mSizeZInBits = param_3;
  mMaskX = mSizeX + -1;
  mMaskY = mSizeY + -1;
  mMaskZ = mSizeZ + -1;
  return;
}


