/*
 * Program: BF1942_r.exe
 * Function: FUN_0095aa08
 * Entry: 0095aa08
 * Naming: address-based
 */


byte * FUN_0095aa08(int param_1,uint param_2)

{
  uint in_EAX;
  byte bVar1;
  byte *in_ECX;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  uint local_8;
  
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + in_EAX;
  if (in_EAX == 2) {
    *in_ECX = (byte)(param_2 - 1 >> 6);
    in_ECX[1] = (char)(param_2 - 1) << 2;
    pbVar6 = in_ECX + 2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  else {
    cVar4 = (char)in_EAX;
    if ((in_EAX < 9) && ((param_2 < 0x701 || (param_2 == *(uint *)(param_1 + 0x14))))) {
      if (param_2 == *(uint *)(param_1 + 0x14)) {
        *in_ECX = (cVar4 + -1) * ' ' | 0x1c;
      }
      else {
        *in_ECX = (cVar4 + -1) * ' ' | (byte)(param_2 - 1 >> 6);
        in_ECX = in_ECX + 1;
        *in_ECX = (char)(param_2 - 1) << 2;
      }
      pbVar6 = in_ECX + 1;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    }
    else if ((in_EAX == 3) && ((param_2 < 0xb01 && (3 < *(uint *)(param_1 + 0x4c))))) {
      *in_ECX = (byte)(param_2 - 0x701 >> 6);
      in_ECX[1] = (char)(param_2 - 0x701) << 2;
      pbVar6 = in_ECX + 2;
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    else if (param_2 < 0x4001) {
      if (in_EAX < 0x22) {
        uVar5 = (uint)(byte)(cVar4 - 2U | 0x20);
      }
      else {
        uVar5 = in_EAX - 0x21;
        *in_ECX = 0x20;
        in_ECX = in_ECX + 1;
        if (0xff < uVar5) {
          local_8 = (in_EAX - 0x121) / 0xff + 1;
          pbVar6 = in_ECX;
          for (uVar2 = local_8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            pbVar6 = pbVar6 + 4;
          }
          for (uVar2 = local_8 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *pbVar6 = 0;
            pbVar6 = pbVar6 + 1;
          }
          in_ECX = in_ECX + local_8;
          do {
            uVar5 = uVar5 - 0xff;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      *in_ECX = (byte)uVar5;
      in_ECX[1] = (byte)(param_2 - 1 >> 6);
      in_ECX[2] = (char)(param_2 - 1) << 2;
      pbVar6 = in_ECX + 3;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    }
    else {
      uVar5 = param_2 - 0x4000;
      bVar1 = (byte)(uVar5 >> 0xb) & 8;
      if (in_EAX < 10) {
        uVar2 = (uint)(byte)(cVar4 - 2U | bVar1 | 0x10);
      }
      else {
        *in_ECX = bVar1 | 0x10;
        uVar2 = in_EAX - 9;
        in_ECX = in_ECX + 1;
        if (0xff < uVar2) {
          local_8 = (in_EAX - 0x109) / 0xff + 1;
          pbVar6 = in_ECX;
          for (uVar3 = local_8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            pbVar6[0] = 0;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            pbVar6 = pbVar6 + 4;
          }
          for (uVar3 = local_8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pbVar6 = 0;
            pbVar6 = pbVar6 + 1;
          }
          in_ECX = in_ECX + local_8;
          do {
            uVar2 = uVar2 - 0xff;
            local_8 = local_8 - 1;
          } while (local_8 != 0);
        }
      }
      *in_ECX = (byte)uVar2;
      in_ECX[1] = (byte)(uVar5 >> 6);
      in_ECX[2] = (char)uVar5 << 2;
      pbVar6 = in_ECX + 3;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    }
  }
  *(uint *)(param_1 + 0x10) = in_EAX;
  *(uint *)(param_1 + 0x14) = param_2;
  return pbVar6;
}


