/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::BitStream::writeFullVector
 * Entry: 0028fc64
 * Naming: semantic
 */


/* dice::ref2::io::BitStream::writeFullVector(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::io::BitStream::writeFullVector(BitStream *this,Vec3 *param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)param_1;
  *(uint *)param_1 =
       (uint)(byte)param_1[3] << 0x18 | (uint)(byte)param_1[2] << 0x10 | (uint)(byte)param_1[1] << 8
       | (uint)(byte)*param_1;
  *(uint *)(param_1 + 4) =
       (uint)(byte)param_1[7] << 0x18 | (uint)(byte)param_1[6] << 0x10 | (uint)(byte)param_1[5] << 8
       | (uint)(byte)param_1[4];
  *(uint *)(param_1 + 8) =
       (uint)(byte)param_1[0xb] << 0x18 | (uint)(byte)param_1[10] << 0x10 |
       (uint)(byte)param_1[9] << 8 | (uint)(byte)param_1[8];
  writeBits(this,lVar1,0x20,1);
  writeBits(this,lVar1 + 4,0x20,1);
  writeBits(this,lVar1 + 8,0x20,1);
  *(uint *)param_1 =
       (uint)(byte)param_1[3] << 0x18 | (uint)(byte)param_1[2] << 0x10 | (uint)(byte)param_1[1] << 8
       | (uint)(byte)*param_1;
  *(uint *)(param_1 + 4) =
       (uint)(byte)param_1[7] << 0x18 | (uint)(byte)param_1[6] << 0x10 | (uint)(byte)param_1[5] << 8
       | (uint)(byte)param_1[4];
  *(uint *)(param_1 + 8) =
       (uint)(byte)param_1[0xb] << 0x18 | (uint)(byte)param_1[10] << 0x10 |
       (uint)(byte)param_1[9] << 8 | (uint)(byte)param_1[8];
  return;
}


