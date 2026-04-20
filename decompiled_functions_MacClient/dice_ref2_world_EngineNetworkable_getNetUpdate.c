/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EngineNetworkable::getNetUpdate
 * Entry: 0006a0d8
 * Naming: semantic
 */


/* dice::ref2::world::EngineNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

undefined8
dice::ref2::world::EngineNetworkable::getNetUpdate
          (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  EngineTemplate *this;
  uint uVar1;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar2;
  int iVar5;
  double dVar6;
  double dVar7;
  uint uStack00000024;
  undefined1 auStack_60 [8];
  float local_58;
  float local_54 [3];
  undefined1 auStack_48 [8];
  float local_40;
  
  uStack00000024 = param_4;
  uVar3 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  iVar5 = *(int *)(param_1 + 0x28);
  this = *(EngineTemplate **)(*(int *)(param_1 + 0x3c) + 0x4c);
  io::BitStream::getBitPosition(param_2);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  io::BitStream::writeBits(param_2,&stack0x00000024,10,1);
  uVar1 = uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
          (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  uVar4 = uStack00000024 & 0x1000000;
  uStack00000024 = uVar1;
  if (uVar4 != 0) {
    io::BitStream::writeBool(param_2,*(undefined1 *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 4));
  }
  if ((uStack00000024 & 2) != 0) {
    io::BitStream::writeBool(param_2,*(undefined1 *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 5));
  }
  if ((uStack00000024 & 4) != 0) {
    io::BitStream::writeBool(param_2,*(undefined1 *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 6));
  }
  if ((uStack00000024 & 8) != 0) {
    uVar4 = EngineTemplate::getNumberOfGears(this);
    io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 8),0,uVar4);
  }
  dVar6 = (double)_fabs((double)*(float *)(this + 0x198));
  dVar7 = (double)(float)dVar6;
  (**(code **)(*(int *)this + 0xe8))(auStack_60,this);
  dVar6 = (double)_fabs((double)local_58);
  dVar6 = (double)(float)dVar6;
  if (dVar6 < dVar7) {
    dVar6 = dVar7;
  }
  if ((uStack00000024 & 0x10) != 0) {
    io::BitStream::writeSignedFloat
              (*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x18),(int)param_2,
               (float)(dVar6 * 1.25));
  }
  if (param_2[0x20] == (BitStream)0x0) {
    dVar6 = (double)_fabs((double)*(float *)(this + 400));
    dVar7 = (double)(float)dVar6;
    (**(code **)(*(int *)this + 0xe8))(local_54,this);
    dVar6 = (double)_fabs((double)local_54[0]);
    dVar6 = (double)(float)dVar6;
    if (dVar6 < dVar7) {
      dVar6 = dVar7;
    }
    if ((uStack00000024 & 0x20) != 0) {
      io::BitStream::writeSignedFloat
                (*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x1c),(int)param_2,
                 (float)(dVar6 * 1.25));
    }
    if (param_2[0x20] == (BitStream)0x0) {
      dVar6 = (double)_fabs((double)*(float *)(this + 0x198));
      dVar7 = (double)(float)dVar6;
      (**(code **)(*(int *)this + 0xe8))(auStack_48,this);
      dVar6 = (double)_fabs((double)local_40);
      dVar6 = (double)(float)dVar6;
      if (dVar6 < dVar7) {
        dVar6 = dVar7;
      }
      if ((uStack00000024 & 0x40) != 0) {
        io::BitStream::writeSignedFloat
                  (*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x14),(int)param_2,
                   (float)(dVar6 * 1.25));
      }
      if (param_2[0x20] == (BitStream)0x0) {
        if ((uStack00000024 & 0x80) != 0) {
          io::BitStream::writeSignedFloat
                    (*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x20),(int)param_2,1.25);
        }
        if ((uStack00000024 & 0x100) != 0) {
          io::BitStream::writeSignedFloat
                    (*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x24),(int)param_2,1.25);
        }
        if ((uStack00000024 & 0x200) != 0) {
          io::BitStream::writeSignedFloat
                    (*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x10),(int)param_2,1.25);
        }
        io::BitStream::writeUnsigned((uint)param_2,*(int *)(param_1 + 0x4c));
        if (param_2[0x20] == (BitStream)0x0) {
          io::BitStream::getBitPosition(param_2);
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
          iVar5 = io::BitStream::getBitPosition(param_2);
          m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar5 - *(int *)(param_1 + 0x30));
          uVar2 = 1;
        }
        else {
          *(undefined4 *)(param_2 + 0x24) = 0;
          uVar2 = 0;
          param_2[0x20] = (BitStream)0x0;
        }
      }
      else {
        *(undefined4 *)(param_2 + 0x24) = 0;
        param_2[0x20] = (BitStream)0x0;
        _fabs((double)*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x14));
        uVar2 = 0;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x24) = 0;
      param_2[0x20] = (BitStream)0x0;
      _fabs((double)*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x1c));
      uVar2 = 0;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
    _fabs((double)*(float *)(*(int *)(param_1 + 0x54) + iVar5 * 0x28 + 0x18));
    uVar2 = 0;
  }
  return uVar2;
}


