/*
 * Program: BF1942_r.exe
 * Function: FUN_0095f09c
 * Entry: 0095f09c
 * Naming: address-based
 */


byte * FUN_0095f09c(byte *param_1,uint param_2,byte *param_3)

{
  byte *in_EAX;
  uint uVar1;
  byte *pbVar2;
  uint local_8;
  
  if ((param_2 < 4) && (param_3 < in_EAX)) {
    in_EAX[-2] = in_EAX[-2] | (byte)param_2;
  }
  else {
    if (param_2 < 0x20) {
      *in_EAX = (byte)param_2;
    }
    else {
      *in_EAX = 0;
      local_8 = param_2 - 0x1f;
      in_EAX = in_EAX + 1;
      if (0xff < local_8) {
        param_3 = (byte *)((param_2 - 0x11f) / 0xff + 1);
        pbVar2 = in_EAX;
        for (uVar1 = (uint)param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          pbVar2[0] = 0;
          pbVar2[1] = 0;
          pbVar2[2] = 0;
          pbVar2[3] = 0;
          pbVar2 = pbVar2 + 4;
        }
        for (uVar1 = (uint)param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *pbVar2 = 0;
          pbVar2 = pbVar2 + 1;
        }
        in_EAX = in_EAX + (int)param_3;
        do {
          local_8 = local_8 - 0xff;
          param_3 = (byte *)((int)param_3 - 1);
        } while (param_3 != (byte *)0x0);
      }
      *in_EAX = (byte)local_8;
    }
    in_EAX = in_EAX + 1;
  }
  do {
    *in_EAX = *param_1;
    in_EAX = in_EAX + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return in_EAX;
}


