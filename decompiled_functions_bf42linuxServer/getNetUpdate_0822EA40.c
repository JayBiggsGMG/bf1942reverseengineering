// Original: getNetUpdate
// Cleaned: getNetUpdate
// Address: 0x0822EA40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::EngineNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, bool) */

undefined4
dice::ref2::world::EngineNetworkable::getNetUpdate
          (BitStream *param_1,BaseLineData *param_2,uint param_3,int param_4,bool param_5)

{
  EngineTemplate *this;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float local_170;
  float local_16c [2];
  float local_164;
  float local_30;
  undefined1 local_2c [8];
  float local_24;
  
  uVar1 = io::BitStream::getBitPosition((BitStream *)param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  iVar2 = *(int *)(param_1 + 0x28);
  this = *(EngineTemplate **)(*(int *)(param_1 + 0x3c) + 0x4c);
  io::BitStream::getBitPosition((BitStream *)param_2);
  io::BitStream::writeBits((BitStream *)param_2,&param_4,10);
  uVar1 = extraout_ECX;
  if ((param_4 & 1U) != 0) {
    io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x54) + 4 + iVar2 * 0x28));
    uVar1 = extraout_ECX_03;
  }
  if ((param_4 & 2U) != 0) {
    io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x54) + 5 + iVar2 * 0x28));
    uVar1 = extraout_ECX_02;
  }
  if ((param_4 & 4U) != 0) {
    io::BitStream::writeBool
              ((BitStream *)param_2,*(bool *)(*(int *)(param_1 + 0x54) + 6 + iVar2 * 0x28));
    uVar1 = extraout_ECX_01;
  }
  if ((param_4 & 8U) != 0) {
    uVar3 = EngineTemplate::getNumberOfGears(this);
    io::BitStream::writeUnsigned
              ((BitStream *)param_2,*(uint *)(*(int *)(param_1 + 0x54) + 8 + iVar2 * 0x28),0,uVar3);
    uVar1 = extraout_ECX_00;
  }
  (**(code **)(*(int *)this + 0xa4))(local_2c,this,uVar1,uVar1);
  local_170 = ABS(local_24);
  if (local_170 < ABS(*(float *)(this + 0x158))) {
    local_170 = ABS(*(float *)(this + 0x158));
  }
  if ((param_4 & 0x10U) != 0) {
    local_30 = (float)_DAT_086829a8 * local_170;
    local_170 = (float)io::BitStream::writeSignedFloat
                                 ((BitStream *)param_2,
                                  *(float *)(*(int *)(param_1 + 0x54) + 0x18 + iVar2 * 0x28),0x10,
                                  local_30);
  }
  if (param_2[0x20] == (BaseLineData)0x0) {
    (**(code **)(*(int *)this + 0xa4))(local_16c,this,local_170,local_170);
    local_170 = ABS(local_16c[0]);
    if (local_170 < ABS(*(float *)(this + 0x150))) {
      local_170 = ABS(*(float *)(this + 0x150));
    }
    if ((param_4 & 0x20U) != 0) {
      local_30 = (float)_DAT_086829a8 * local_170;
      local_170 = (float)io::BitStream::writeSignedFloat
                                   ((BitStream *)param_2,
                                    *(float *)(*(int *)(param_1 + 0x54) + 0x1c + iVar2 * 0x28),0x10,
                                    local_30);
    }
    if (param_2[0x20] == (BaseLineData)0x0) {
      (**(code **)(*(int *)this + 0xa4))(local_16c,this,local_170,local_170);
      local_164 = ABS(local_164);
      if (local_164 < ABS(*(float *)(this + 0x158))) {
        local_164 = ABS(*(float *)(this + 0x158));
      }
      if ((param_4 & 0x40U) != 0) {
        local_30 = (float)_DAT_086829a8 * local_164;
        io::BitStream::writeSignedFloat
                  ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x54) + 0x14 + iVar2 * 0x28),
                   0x10,local_30);
      }
      if (param_2[0x20] == (BaseLineData)0x0) {
        if ((char)param_4 < '\0') {
          io::BitStream::writeSignedFloat
                    ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x54) + 0x20 + iVar2 * 0x28)
                     ,0xc,1.25);
        }
        if ((param_4 & 0x100U) != 0) {
          io::BitStream::writeSignedFloat
                    ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x54) + 0x24 + iVar2 * 0x28)
                     ,0xc,1.25);
        }
        if ((param_4 & 0x200U) != 0) {
          io::BitStream::writeSignedFloat
                    ((BitStream *)param_2,*(float *)(*(int *)(param_1 + 0x54) + 0x10 + iVar2 * 0x28)
                     ,0xc,1.25);
        }
        io::BitStream::writeUnsigned((BitStream *)param_2,*(uint *)(param_1 + 0x4c),0x20);
        if (param_2[0x20] == (BaseLineData)0x0) {
          io::BitStream::getBitPosition((BitStream *)param_2);
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
          iVar2 = io::BitStream::getBitPosition((BitStream *)param_2);
          m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar2 - *(int *)(param_1 + 0x30));
          return 1;
        }
      }
    }
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  param_2[0x20] = (BaseLineData)0x0;
  return 0;
}

