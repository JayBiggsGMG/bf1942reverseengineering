// Original: code_match
// Cleaned: code::match
// Address: 0x080EBB60


byte * code_match(int param_1,byte *param_2,uint param_3,uint param_4)

{
  if ((param_3 < 9) && (param_4 < 0x2001)) {
    *param_2 = ((char)param_3 + -1) * ' ' | (byte)(param_4 - 1) & 0x1f;
    param_2[1] = (byte)(param_4 - 1 >> 5);
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  else {
    if (param_3 < 0x23) {
      param_3 = param_3 - 3 | 0x20;
    }
    else {
      param_3 = param_3 - 0x22;
      *param_2 = 0x20;
      for (; param_2 = param_2 + 1, 0xff < param_3; param_3 = param_3 - 0xff) {
        *param_2 = 0;
      }
    }
    *param_2 = (byte)param_3;
    param_2[1] = (byte)param_4 & 0x3f;
    param_2[2] = (byte)(param_4 >> 6);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    param_2 = param_2 + 3;
    *(byte **)(param_1 + 0x50) = param_2;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  }
  return param_2;
}

