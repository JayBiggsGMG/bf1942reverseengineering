// Function: FUN_00826e90
// Address: 00826e90


byte * __thiscall FUN_00826e90(byte *param_1,int param_2,uint param_3)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  if ((in_EAX < 9) && (param_3 < 0x2001)) {
    *param_1 = ((char)in_EAX + -1) * ' ' | (byte)(param_3 - 1) & 0x1f;
    param_1[1] = (byte)(param_3 - 1 >> 5);
    *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x5c) + 1;
    return param_1 + 2;
  }
  if (in_EAX < 0x23) {
    uVar3 = (uint)(byte)((char)in_EAX - 3U | 0x20);
  }
  else {
    *param_1 = 0x20;
    uVar3 = in_EAX - 0x22;
    param_1 = param_1 + 1;
    if (0xff < uVar3) {
      uVar2 = (in_EAX - 0x122) / 0xff + 1;
      pbVar4 = param_1;
      for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4 = pbVar4 + 4;
      }
      for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *pbVar4 = 0;
        pbVar4 = pbVar4 + 1;
      }
      param_1 = param_1 + uVar2;
      do {
        uVar3 = uVar3 - 0xff;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  *param_1 = (byte)uVar3;
  param_1[1] = (byte)param_3 & 0x3f;
  param_1[2] = (byte)(param_3 >> 6);
  *(byte **)(param_2 + 0x50) = param_1 + 3;
  *(int *)(param_2 + 0x60) = *(int *)(param_2 + 0x60) + 1;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  return param_1 + 3;
}


