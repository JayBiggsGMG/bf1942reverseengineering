/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundleNetworkable::getNetUpdate
 * Entry: 00075824
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundleNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::ref2::world::RotationalBundleNetworkable::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  uint uStack00000024;
  
  uStack00000024 = param_4;
  uVar5 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  iVar6 = *(int *)(param_1 + 0x28);
  uStack00000024 = uStack00000024 & *(uint *)(param_1 + 0x4c);
  io::BitStream::getBitPosition(param_2);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  io::BitStream::writeBits(param_2,&stack0x00000024,7,1);
  uVar4 = uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
          (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  uVar3 = uStack00000024 & 0x1000000;
  iVar2 = *(int *)(*(int *)(param_1 + 0x3c) + 0x4c);
  uStack00000024 = uVar4;
  if (uVar3 != 0) {
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x50) + iVar6 * 0x2c + 0x10),(int)param_2,180.0);
  }
  if ((uStack00000024 & 2) != 0) {
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x50) + iVar6 * 0x2c + 0x14),(int)param_2,180.0);
  }
  if ((uStack00000024 & 4) != 0) {
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x50) + iVar6 * 0x2c + 0x18),(int)param_2,180.0);
  }
  if ((uStack00000024 & 8) != 0) {
    dVar7 = (double)_fabs((double)*(float *)(iVar2 + 0x1b4));
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x50) + iVar6 * 0x2c + 4),(int)param_2,
               (float)dVar7 * 16.0);
  }
  if ((uStack00000024 & 0x10) != 0) {
    dVar7 = (double)_fabs((double)*(float *)(iVar2 + 0x1b8));
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x50) + iVar6 * 0x2c + 8),(int)param_2,
               (float)dVar7 * 16.0);
  }
  if ((uStack00000024 & 0x20) != 0) {
    dVar7 = (double)_fabs((double)*(float *)(iVar2 + 0x1bc));
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x50) + iVar6 * 0x2c + 0xc),(int)param_2,
               (float)dVar7 * 16.0);
  }
  if ((uStack00000024 & 0x40) != 0) {
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x50) + iVar6 * 0x2c + 0x1c),(int)param_2,41.0);
  }
  io::BitStream::getBitPosition(param_2);
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar6 = io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar6 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


