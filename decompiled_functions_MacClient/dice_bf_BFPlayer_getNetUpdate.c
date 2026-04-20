/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::getNetUpdate
 * Entry: 00548eb0
 * Naming: semantic
 */


/* dice::bf::BFPlayer::getNetUpdate(dice::ref2::io::BitStream&, dice::ref2::io::BaseLineData*,
   unsigned int, int, __bool8) */

bool dice::bf::BFPlayer::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uStack00000024;
  
  uStack00000024 = param_4;
  uVar4 = ref2::io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  iVar5 = *(int *)(param_1 + 0x30);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  ref2::io::BitStream::writeBits(param_2,&stack0x00000024,0x18,1);
  uVar3 = uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
          (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  uVar2 = uStack00000024 & 0x2000000;
  uStack00000024 = uVar3;
  if (uVar2 != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x40),0,0x7f);
  }
  if ((uStack00000024 & 4) != 0) {
    ref2::io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x44));
  }
  if ((uStack00000024 & 8) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 8),0,0xff);
  }
  if ((uStack00000024 & 0x10) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0xc),0,0xff);
  }
  if ((uStack00000024 & 0x20) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x10),0,0xff);
  }
  if ((uStack00000024 & 0x40) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x14),0,0xff);
  }
  if ((uStack00000024 & 0x80) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x18),0,0xff);
  }
  if ((uStack00000024 & 0x100) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x1c),0,0xff);
  }
  if ((uStack00000024 & 0x200) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x20),0,0xff);
  }
  if ((uStack00000024 & 0x400) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x24),0,0xff);
  }
  if ((uStack00000024 & 0x800) != 0) {
    ref2::io::BitStream::writeSigned
              ((int)param_2,*(int *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x28));
  }
  if ((uStack00000024 & 0x1000) != 0) {
    ref2::io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x45));
  }
  if ((uStack00000024 & 0x4000) != 0) {
    ref2::io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x46));
  }
  if ((uStack00000024 & 0x8000) != 0) {
    ref2::io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x47));
  }
  if ((uStack00000024 & 0x10000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,(uint)*(ushort *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x50),0,0x3ff);
  }
  if ((uStack00000024 & 0x2000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x4c),0,0x7f);
  }
  if ((uStack00000024 & 0x40000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x3c),0,0x12);
  }
  if ((uStack00000024 & 0x40000) != 0) {
    ref2::io::BitStream::writeBool
              (param_2,*(undefined1 *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x54));
  }
  if ((uStack00000024 & 0x80000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,(uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x52),0,0xff);
  }
  if ((uStack00000024 & 0x100000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x30),0,0xff);
  }
  if ((uStack00000024 & 0x200000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x34),0,0xff);
  }
  if ((uStack00000024 & 0x400000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,*(uint *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x38),0,0xff);
  }
  if ((uStack00000024 & 0x800000) != 0) {
    ref2::io::BitStream::writeUnsigned
              (param_2,(uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar5 * 0x58 + 0x53),0,0xff);
  }
  ref2::io::BitStream::writeBool(param_2,*(undefined1 *)(param_1 + 0x17c));
  BVar1 = param_2[0x20];
  if (BVar1 == (BitStream)0x0) {
    iVar5 = ref2::io::BitStream::getBitPosition(param_2);
    m_bitsWrittenThisFrame = m_bitsWrittenThisFrame + (iVar5 - *(int *)(param_1 + 0x38));
  }
  else {
    *(undefined4 *)(param_2 + 0x24) = 0;
    param_2[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


