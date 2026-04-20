/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::getNetUpdate
 * Entry: 0006b29c
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsNetworkable::getNetUpdate(dice::ref2::io::BitStream&,
   dice::ref2::io::BaseLineData*, unsigned int, int, __bool8) */

bool dice::ref2::world::FireArmsNetworkable::getNetUpdate
               (int param_1,BitStream *param_2,undefined8 param_3,uint param_4)

{
  BitStream BVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uStack00000024;
  
  uStack00000024 = param_4;
  uVar5 = io::BitStream::getBitPosition(param_2);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  iVar6 = *(int *)(*(int *)(param_1 + 0x50) + 0x2a8);
  iVar7 = *(int *)(param_1 + 0x50);
  if (iVar6 != 0) {
    iVar7 = iVar6;
  }
  iVar6 = *(int *)(iVar7 + 0x4c);
  iVar2 = *(int *)(param_1 + 0x28);
  uStack00000024 =
       uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
       (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  io::BitStream::writeBits(param_2,&stack0x00000024,2,1);
  uVar4 = uStack00000024 << 0x18 | (uStack00000024 >> 8 & 0xff) << 0x10 |
          (uStack00000024 >> 0x10 & 0xff) << 8 | uStack00000024 >> 0x18;
  uVar3 = uStack00000024 & 0x1000000;
  uStack00000024 = uVar4;
  if (uVar3 != 0) {
    io::BitStream::writeUnsigned
              (param_2,*(int *)(*(int *)(param_1 + 0x4c) + iVar2 * 0xc) + 1,0,
               *(int *)(iVar6 + 0x2a0) + 1);
  }
  if ((uStack00000024 & 2) != 0) {
    io::BitStream::writeUnsigned
              (param_2,*(int *)(*(int *)(param_1 + 0x4c) + iVar2 * 0xc + 4) + 1,0,
               *(int *)(iVar6 + 0x2ac) + 1);
  }
  if (**(int **)(iVar7 + 0x184) < 1) {
    *(undefined1 *)(iVar7 + 0x2a5) = 1;
  }
  else {
    *(undefined1 *)(iVar7 + 0x2a6) = 1;
  }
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


