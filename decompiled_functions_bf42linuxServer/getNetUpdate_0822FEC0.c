// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0822FEC0


/* dice::ref2::world::FireArmsNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

bool dice::ref2::world::FireArmsNetworkable::getNetUpdate
               (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  BaseLineData BVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  iVar4 = *(int *)(*(int *)(param_1 + 0x50) + 0x2a0);
  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar4 != 0) {
    iVar5 = iVar4;
  }
  iVar4 = *(int *)(iVar5 + 0x4c);
  iVar2 = *(int *)(param_1 + 0x28);
  io::BitStream::writeBits((BitStream *)param_2,&param_4,2);
  if ((param_4 & 1U) != 0) {
    io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x4c) + iVar2 * 0xc) + 1,0,
               *(int *)(iVar4 + 0x228) + 1);
  }
  if ((param_4 & 2U) != 0) {
    io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(int *)(*(int *)(param_1 + 0x4c) + 4 + iVar2 * 0xc) + 1,0,
               *(int *)(iVar4 + 0x234) + 1);
  }
  if (**(int **)(iVar5 + 0x17c) < 1) {
    *(undefined1 *)(iVar5 + 0x29d) = 1;
  }
  else {
    *(undefined1 *)(iVar5 + 0x29e) = 1;
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BaseLineData)0x0) {
    iVar4 = io::BitStream::getBitPosition((BitStream *)param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BaseLineData)0x0;
  }
  return BVar1 == (BaseLineData)0x0;
}

