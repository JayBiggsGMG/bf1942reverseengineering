// Original: writeBits
// Cleaned: writeBits
// Address: 0x083E20A0


/* dice::ref2::io::BitStream::writeBits(void const*, unsigned int) */

undefined4 __thiscall
dice::ref2::io::BitStream::writeBits(BitStream *this,void *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined3 uVar8;
  uint uVar7;
  byte *pbVar9;
  byte local_29;
  byte local_20;
  
  if ((param_2 != 0) && (this[0x20] == (BitStream)0x0)) {
    uVar7 = *(uint *)(this + 0x18);
    if ((param_2 + uVar7 <= (uint)(*(int *)(this + 4) << 3)) &&
       ((*(uint *)(this + 0xc) == 0 || (param_2 + uVar7 <= *(uint *)(this + 0xc))))) {
      pbVar1 = (byte *)((uVar7 >> 3) + *(int *)this);
      bVar6 = (byte)uVar7 & 7;
      pbVar2 = (byte *)(((param_2 + uVar7) - 1 >> 3) + *(int *)this);
      bVar3 = *pbVar2;
      local_20 = 8 - bVar6;
      bVar5 = (byte)(0xff >> (8U - (char)(param_2 + uVar7) & 7));
      bVar4 = *(byte *)param_1;
      *pbVar1 = (byte)(0xff >> (local_20 & 0x1f)) & *pbVar1 | (byte)((uint)bVar4 << bVar6);
      uVar8 = (undefined3)(((uint)bVar4 << bVar6) >> 8);
      pbVar9 = (byte *)((int)param_1 + 1);
      bVar4 = *(byte *)param_1;
      while (pbVar1 = pbVar1 + 1, pbVar1 <= pbVar2) {
        if ((byte *)((param_2 >> 3) + (int)param_1) < pbVar9) {
          local_29 = 0;
        }
        else {
          local_29 = *pbVar9;
          pbVar9 = pbVar9 + 1;
        }
        uVar7 = CONCAT31(uVar8,local_29) << bVar6 | (int)(uint)bVar4 >> (local_20 & 0x1f);
        *pbVar1 = (byte)uVar7;
        uVar8 = (undefined3)(uVar7 >> 8);
        bVar4 = local_29;
      }
      *pbVar2 = bVar5 & *pbVar2 | bVar3 & (bVar5 ^ 0xff);
      uVar7 = param_2 + *(int *)(this + 0x18);
      *(uint *)(this + 0x18) = uVar7;
      if (*(uint *)(this + 0x1c) < uVar7) {
        *(uint *)(this + 0x1c) = uVar7;
      }
      return 1;
    }
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 1;
  }
  return 0;
}

