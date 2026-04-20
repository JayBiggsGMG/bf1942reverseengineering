// Original: code_match
// Cleaned: code::match
// Address: 0x080F4A50


byte * code_match(int param_1,byte *param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_3;
  if (param_3 == 2) {
    *param_2 = (byte)(param_4 - 1 >> 6);
    param_2[1] = (char)(param_4 - 1) * '\x04';
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    goto LAB_080f4ae0;
  }
  cVar1 = (char)param_3;
  if (8 < param_3) {
LAB_080f4aa0:
    if (((param_3 == 3) && (param_4 < 0xb01)) && (3 < *(uint *)(param_1 + 0x4c))) {
      *param_2 = (byte)(param_4 - 0x701 >> 6);
      param_2[1] = (char)(param_4 - 0x701) * '\x04';
      param_2 = param_2 + 2;
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    else if (param_4 < 0x4001) {
      if (param_3 < 0x22) {
        *param_2 = cVar1 - 2U | 0x20;
      }
      else {
        uVar3 = param_3 - 0x21;
        *param_2 = 0x20;
        for (; param_2 = param_2 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff) {
          *param_2 = 0;
        }
        *param_2 = (byte)uVar3;
      }
      param_2[1] = (byte)(param_4 - 1 >> 6);
      param_2[2] = (char)(param_4 - 1) * '\x04';
      param_2 = param_2 + 3;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    }
    else {
      uVar3 = param_4 - 0x4000;
      bVar2 = (byte)((uVar3 & 0x4000) >> 0xb);
      if (param_3 < 10) {
        *param_2 = cVar1 - 2U | bVar2 | 0x10;
      }
      else {
        uVar4 = param_3 - 9;
        *param_2 = bVar2 | 0x10;
        for (; param_2 = param_2 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
          *param_2 = 0;
        }
        *param_2 = (byte)uVar4;
      }
      param_2[1] = (byte)(uVar3 >> 6);
      param_2[2] = (char)uVar3 * '\x04';
      param_2 = param_2 + 3;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    }
    goto LAB_080f4ae0;
  }
  if (param_4 < 0x701) {
    if (param_4 == *(uint *)(param_1 + 0x14)) goto LAB_080f4bd0;
    *param_2 = (cVar1 + -1) * ' ' | (byte)(param_4 - 1 >> 6);
    bVar2 = (char)(param_4 - 1) * '\x04';
    param_2 = param_2 + 1;
  }
  else {
    if (param_4 != *(uint *)(param_1 + 0x14)) goto LAB_080f4aa0;
LAB_080f4bd0:
    bVar2 = (cVar1 + -1) * ' ' | 0x1c;
  }
  *param_2 = bVar2;
  param_2 = param_2 + 1;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
LAB_080f4ae0:
  *(uint *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 0x14) = param_4;
  return param_2;
}

