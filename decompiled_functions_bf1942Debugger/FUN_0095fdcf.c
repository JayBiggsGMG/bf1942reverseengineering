/*
 * Program: BF1942_r.exe
 * Function: FUN_0095fdcf
 * Entry: 0095fdcf
 * Naming: address-based
 */


byte * FUN_0095fdcf(int param_1,uint param_2)

{
  uint in_EAX;
  byte *in_ECX;
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint local_8;
  
  if ((in_EAX < 9) && (param_2 < 0x2001)) {
    *in_ECX = ((char)in_EAX + -1) * ' ' | (byte)(param_2 - 1) & 0x1f;
    in_ECX[1] = (byte)(param_2 - 1 >> 5);
    pbVar3 = in_ECX + 2;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  else {
    if (in_EAX < 0x23) {
      uVar2 = (uint)(byte)((char)in_EAX - 3U | 0x20);
    }
    else {
      *in_ECX = 0x20;
      uVar2 = in_EAX - 0x22;
      in_ECX = in_ECX + 1;
      if (0xff < uVar2) {
        local_8 = (in_EAX - 0x122) / 0xff + 1;
        pbVar3 = in_ECX;
        for (uVar1 = local_8 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          pbVar3[0] = 0;
          pbVar3[1] = 0;
          pbVar3[2] = 0;
          pbVar3[3] = 0;
          pbVar3 = pbVar3 + 4;
        }
        for (uVar1 = local_8 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *pbVar3 = 0;
          pbVar3 = pbVar3 + 1;
        }
        in_ECX = in_ECX + local_8;
        do {
          uVar2 = uVar2 - 0xff;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
    }
    *in_ECX = (byte)uVar2;
    in_ECX[1] = (byte)param_2 & 0x3f;
    in_ECX[2] = (byte)(param_2 >> 6);
    *(undefined4 *)(param_1 + 0x4c) = 0;
    pbVar3 = in_ECX + 3;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    *(byte **)(param_1 + 0x50) = pbVar3;
  }
  return pbVar3;
}


