// Original: readBits
// Cleaned: readBits
// Address: 0x083E1FC0


/* dice::ref2::io::BitStream::readBits(void*, unsigned int) */

undefined4 __thiscall
dice::ref2::io::BitStream::readBits(BitStream *this,void *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  byte local_18;
  
  uVar4 = 0;
  if (param_2 != 0) {
    uVar6 = *(uint *)(this + 0x14);
    if (*(uint *)(this + 0x1c) < param_2 + uVar6) {
      uVar4 = 0;
      this[0x20] = (BitStream)0x1;
      *(undefined4 *)(this + 0x24) = 2;
    }
    else {
      bVar3 = (byte)uVar6 & 7;
      pbVar5 = (byte *)((uVar6 >> 3) + *(int *)this);
      local_18 = 8 - bVar3;
      bVar1 = *pbVar5;
      uVar6 = param_2;
      while( true ) {
        pbVar5 = pbVar5 + 1;
        bVar2 = (byte)((int)(uint)bVar1 >> bVar3);
        if ((int)uVar6 < 8) break;
        bVar1 = *pbVar5;
        uVar6 = uVar6 - 8;
        *(byte *)param_1 = bVar1 << (local_18 & 0x1f) | bVar2;
        param_1 = (void *)((int)param_1 + 1);
      }
      if (0 < (int)uVar6) {
        *(byte *)param_1 =
             (bVar2 | *pbVar5 << (local_18 & 0x1f)) & (char)(1 << ((byte)uVar6 & 0x1f)) - 1U;
      }
      *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_2;
      uVar4 = 1;
    }
  }
  return uVar4;
}

