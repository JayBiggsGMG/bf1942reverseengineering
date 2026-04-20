/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemNetworkable::getNetUpdate
 * Entry: 0006d708
 * Naming: semantic
 */


/* dice::ref2::world::ItemNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::ref2::world::ItemNetworkable::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  iVar4 = *(int *)(param_1 + 0x28);
  io::BitStream::writeUnsigned((uint)param_2,param_4);
  if ((param_4 & 1) != 0) {
    io::BitStream::writeFullVector(param_2,(Vec3 *)(*(int *)(param_1 + 0x4c) + iVar4 * 0x30 + 4));
  }
  if ((param_4 & 2) != 0) {
    iVar5 = iVar4 * 0x30;
    iVar2 = *(int *)(param_1 + 0x4c) + iVar5;
    *(uint *)(iVar2 + 0x20) =
         (uint)*(byte *)(iVar2 + 0x23) << 0x18 | (uint)*(byte *)(iVar2 + 0x22) << 0x10 |
         (uint)*(byte *)(iVar2 + 0x21) << 8 | (uint)*(byte *)(iVar2 + 0x20);
    io::BitStream::writeBits(param_2,*(int *)(param_1 + 0x4c) + iVar5 + 0x20,0x20,1);
    iVar5 = *(int *)(param_1 + 0x4c) + iVar5;
    *(uint *)(iVar5 + 0x20) =
         (uint)*(byte *)(iVar5 + 0x23) << 0x18 | (uint)*(byte *)(iVar5 + 0x22) << 0x10 |
         (uint)*(byte *)(iVar5 + 0x21) << 8 | (uint)*(byte *)(iVar5 + 0x20);
  }
  if ((param_4 & 4) != 0) {
    iVar5 = iVar4 * 0x30;
    iVar2 = *(int *)(param_1 + 0x4c) + iVar5;
    *(uint *)(iVar2 + 0x24) =
         (uint)*(byte *)(iVar2 + 0x27) << 0x18 | (uint)*(byte *)(iVar2 + 0x26) << 0x10 |
         (uint)*(byte *)(iVar2 + 0x25) << 8 | (uint)*(byte *)(iVar2 + 0x24);
    io::BitStream::writeBits(param_2,*(int *)(param_1 + 0x4c) + iVar5 + 0x24,0x20,1);
    iVar5 = *(int *)(param_1 + 0x4c) + iVar5;
    *(uint *)(iVar5 + 0x24) =
         (uint)*(byte *)(iVar5 + 0x27) << 0x18 | (uint)*(byte *)(iVar5 + 0x26) << 0x10 |
         (uint)*(byte *)(iVar5 + 0x25) << 8 | (uint)*(byte *)(iVar5 + 0x24);
  }
  if ((param_4 & 8) != 0) {
    io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x4c) + iVar4 * 0x30 + 0x28));
  }
  if ((param_4 & 0x10) != 0) {
    iVar4 = iVar4 * 0x30;
    iVar2 = *(int *)(param_1 + 0x4c) + iVar4;
    *(uint *)(iVar2 + 0x2c) =
         (uint)*(byte *)(iVar2 + 0x2f) << 0x18 | (uint)*(byte *)(iVar2 + 0x2e) << 0x10 |
         (uint)*(byte *)(iVar2 + 0x2d) << 8 | (uint)*(byte *)(iVar2 + 0x2c);
    io::BitStream::writeBits(param_2,*(int *)(param_1 + 0x4c) + iVar4 + 0x2c,0x20,1);
    iVar4 = *(int *)(param_1 + 0x4c) + iVar4;
    *(uint *)(iVar4 + 0x2c) =
         (uint)*(byte *)(iVar4 + 0x2f) << 0x18 | (uint)*(byte *)(iVar4 + 0x2e) << 0x10 |
         (uint)*(byte *)(iVar4 + 0x2d) << 8 | (uint)*(byte *)(iVar4 + 0x2c);
  }
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar4 = io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar4 - *(int *)(param_1 + 0x30));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


