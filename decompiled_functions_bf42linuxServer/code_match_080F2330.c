// Original: code_match
// Cleaned: code::match
// Address: 0x080F2330


byte * code_match(int param_1,byte *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char local_14;
  
  *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + param_3;
  if (param_3 == 2) {
    *param_2 = (byte)((param_4 - 1 & 3) << 2);
    param_2[1] = (byte)(param_4 - 1 >> 2);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  else {
    local_14 = (char)param_3;
    if ((param_3 < 0xf) && (param_4 < 0x401)) {
      *param_2 = (local_14 + '\x01') * '\x10' | (byte)((param_4 - 1 & 3) << 2);
      param_2[1] = (byte)(param_4 - 1 >> 2);
      param_2 = param_2 + 2;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    }
    else if ((param_3 == 3) && ((param_4 < 0x801 && (3 < *(uint *)(param_1 + 0x4c))))) {
      *param_2 = (byte)((param_4 - 0x401 & 3) << 2);
      param_2[1] = (byte)(param_4 - 0x401 >> 2);
      param_2 = param_2 + 2;
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    else if (param_4 < 0x4001) {
      if (param_3 < 0x22) {
        *param_2 = local_14 - 2U | 0x20;
      }
      else {
        uVar2 = param_3 - 0x21;
        *param_2 = 0x20;
        for (; param_2 = param_2 + 1, 0xff < uVar2; uVar2 = uVar2 - 0xff) {
          *param_2 = 0;
        }
        *param_2 = (byte)uVar2;
      }
      param_2[1] = (char)(param_4 - 1) * '\x04';
      param_2[2] = (byte)(param_4 - 1 >> 6);
      param_2 = param_2 + 3;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    }
    else {
      uVar2 = param_4 - 0x4000;
      bVar1 = (byte)((uVar2 & 0x4000) >> 0xb);
      if (param_3 < 10) {
        *param_2 = local_14 - 2U | bVar1 | 0x10;
      }
      else {
        uVar3 = param_3 - 9;
        *param_2 = bVar1 | 0x10;
        for (; param_2 = param_2 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff) {
          *param_2 = 0;
        }
        *param_2 = (byte)uVar3;
      }
      param_2[1] = (char)uVar2 * '\x04';
      param_2[2] = (byte)(uVar2 >> 6);
      param_2 = param_2 + 3;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    }
  }
  *(uint *)(param_1 + 0x10) = param_3;
  *(uint *)(param_1 + 0x14) = param_4;
  return param_2;
}

