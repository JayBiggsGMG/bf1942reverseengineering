// Original: STORE_RUN
// Cleaned: STORE::RUN
// Address: 0x080ED430


byte * STORE_RUN(byte *param_1,byte *param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  
  if ((param_3 < 4) && (param_4 < param_1)) {
    param_1[-2] = param_1[-2] | (byte)param_3;
  }
  else {
    if (param_3 < 0x20) {
      *param_1 = (byte)param_3;
    }
    else {
      uVar2 = param_3 - 0x1f;
      *param_1 = 0;
      for (; param_1 = param_1 + 1, 0xff < uVar2; uVar2 = uVar2 - 0xff) {
        *param_1 = 0;
      }
      *param_1 = (byte)uVar2;
    }
    param_1 = param_1 + 1;
  }
  do {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = bVar1;
    param_1 = param_1 + 1;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return param_1;
}

