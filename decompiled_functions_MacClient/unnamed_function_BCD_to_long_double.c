/*
 * Program: Battlefield 1942
 * Function: std::_BCD::to_long_double
 * Entry: 007a0a00
 * Naming: semantic
 */


/* std::_BCD::to_long_double() const */

double __thiscall std::_BCD::to_long_double(_BCD *this)

{
  byte bVar1;
  byte *pbVar2;
  ulonglong uVar3;
  byte bVar4;
  double dVar5;
  byte local_30 [4];
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  if (*(short *)(this + 0xe) == 1) {
    dVar5 = (double)___float_nan;
  }
  else if (*(short *)(this + 0xe) == 2) {
    dVar5 = (double)___float_huge;
  }
  else {
    if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
      uVar3 = (ulonglong)(byte)*this & 0x7f;
    }
    else {
      uVar3 = (ulonglong)*(uint *)(this + 4);
    }
    if (uVar3 == 0) {
      dVar5 = 0.0;
    }
    else {
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
        uVar3 = (ulonglong)(byte)*this & 0x7f;
      }
      else {
        uVar3 = (ulonglong)*(uint *)(this + 4);
      }
      local_30[0] = (byte)uVar3;
      pbVar2 = &DAT_00950b00;
      if ((uVar3 & 0xff) < (ulonglong)DAT_00950b00) {
        pbVar2 = local_30;
      }
      bVar1 = *pbVar2;
      bVar4 = 0;
      local_28 = (uint)bVar1 << 0x18;
      if (((ulonglong)(byte)*this << 0x20) >> 0x27 == 0) {
        for (; bVar4 < bVar1; bVar4 = bVar4 + 1) {
          *(char *)((int)&local_28 + bVar4 + 1) = (char)this[bVar4 + 1] + '0';
        }
      }
      else {
        for (; bVar4 < bVar1; bVar4 = bVar4 + 1) {
          *(char *)((int)&local_28 + bVar4 + 1) = *(char *)(*(int *)(this + 8) + (uint)bVar4) + '0';
        }
      }
      local_2c = (uint)(ushort)((*(short *)(this + 0xc) + 1) - (ushort)bVar1);
      dVar5 = (double)___dec2num(&local_2c);
    }
  }
  return dVar5;
}


