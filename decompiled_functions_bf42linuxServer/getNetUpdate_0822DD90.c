// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0822DD90


/* dice::ref2::world::ControlPointNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool dice::ref2::world::ControlPointNetworkable::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  BaseLineData BVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = io::BitStream::getBitPosition((BitStream *)param_2);
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  io::BitStream::writeBits((BitStream *)param_2,&param_4,2);
  if ((param_4 & 1U) != 0) {
    io::BitStream::writeSigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x4c) + iVar3 * 8),4);
  }
  if ((param_4 & 2U) != 0) {
    io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x4c) + 4 + iVar3 * 8));
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BaseLineData)0x0) {
    iVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar3 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BaseLineData)0x0;
  }
  return BVar1 == (BaseLineData)0x0;
}

