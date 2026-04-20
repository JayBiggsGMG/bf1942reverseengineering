/*
 * Program: BF1942_r.exe
 * Function: FUN_0095efbb
 * Entry: 0095efbb
 * Naming: address-based
 */


byte * FUN_0095efbb(int param_1,uint param_2)

{
  uint in_EAX;
  byte *in_ECX;
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint local_8;
  
  if ((in_EAX < 9) && (param_2 < 0x801)) {
    *in_ECX = (((char)in_EAX + -2) * '\b' | (byte)(param_2 - 1) & 7) << 2;
    in_ECX[1] = (byte)(param_2 - 1 >> 3);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    return in_ECX + 2;
  }
  if (in_EAX == 3) {
    if ((param_2 < 0x1001) && (*(int *)(param_1 + 0x4c) != 0)) {
      *in_ECX = ((byte)(param_2 - 0x801) & 7) << 2;
      in_ECX[1] = (byte)(param_2 - 0x801 >> 3);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
      return in_ECX + 2;
    }
  }
  else if (0x21 < in_EAX) {
    uVar3 = in_EAX - 0x21;
    *in_ECX = 0xe0;
    in_ECX = in_ECX + 1;
    if (0xff < uVar3) {
      local_8 = (in_EAX - 0x121) / 0xff + 1;
      pbVar4 = in_ECX;
      for (uVar1 = local_8 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        pbVar4[2] = 0;
        pbVar4[3] = 0;
        pbVar4 = pbVar4 + 4;
      }
      for (uVar1 = local_8 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *pbVar4 = 0;
        pbVar4 = pbVar4 + 1;
      }
      in_ECX = in_ECX + local_8;
      do {
        uVar3 = uVar3 - 0xff;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    bVar2 = (byte)uVar3;
    goto LAB_0095f080;
  }
  bVar2 = (char)in_EAX - 2U | 0xe0;
LAB_0095f080:
  *in_ECX = bVar2;
  in_ECX[1] = (char)param_2 << 2;
  in_ECX[2] = (byte)(param_2 >> 6);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  return in_ECX + 3;
}


