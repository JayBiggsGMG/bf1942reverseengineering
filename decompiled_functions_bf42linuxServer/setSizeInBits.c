// Original: setSizeInBits
// Cleaned: setSizeInBits
// Address: 0x0860A4B0


/* dice::bf::ai::MapPos::setSizeInBits(int, int, int) */

void dice::bf::ai::MapPos::setSizeInBits(int param_1,int param_2,int param_3)

{
  mSizeYInBits = param_2;
  mSizeXInBits = param_1;
  mSizeZInBits = param_3;
  mSizeX = 1 << ((byte)param_1 & 0x1f);
  mSizeY = 1 << ((byte)param_2 & 0x1f);
  mSizeZ = 1 << ((byte)param_3 & 0x1f);
  mMaskX = mSizeX + -1;
  mMaskY = mSizeY + -1;
  mMaskZ = mSizeZ + -1;
  return;
}

