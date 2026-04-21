// Original: code_match
// Cleaned: code::match
// Address: 0x080ED360


byte * code_match(int param_1,byte *param_2,uint param_3,uint param_4)

{
  if ((param_3 < 9) && (param_4 < 0x801)) {
    *param_2 = ((char)param_3 + -2) * ' ' | (byte)((param_4 - 1 & 7) << 2);
    param_2[1] = (byte)(param_4 - 1 >> 3);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  }
  else if ((param_3 == 3) && ((param_4 < 0x1001 && (*(int *)(param_1 + 0x4c) != 0)))) {
    *param_2 = (byte)((param_4 - 0x801 & 7) << 2);
    param_2[1] = (byte)(param_4 - 0x801 >> 3);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  else {
    if (param_3 < 0x22) {
      param_3 = param_3 - 2 | 0xffffffe0;
    }
    else {
      param_3 = param_3 - 0x21;
      *param_2 = 0xe0;
      for (; param_2 = param_2 + 1, 0xff < param_3; param_3 = param_3 - 0xff) {
        *param_2 = 0;
      }
    }
    *param_2 = (byte)param_3;
    param_2[1] = (char)param_4 * '\x04';
    param_2[2] = (byte)(param_4 >> 6);
    param_2 = param_2 + 3;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  return param_2;
}

