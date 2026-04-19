// Function: FUN_00825f20
// Address: 00825f20


char * __thiscall FUN_00825f20(char *param_1,int param_2,uint param_3)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  
  if ((in_EAX < 9) && (param_3 < 0x801)) {
    *param_1 = (((char)in_EAX + -2) * '\b' | (byte)(param_3 - 1) & 7) << 2;
    param_1[1] = (char)(param_3 - 1 >> 3);
    *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 1;
    return param_1 + 2;
  }
  if (in_EAX == 3) {
    if ((param_3 < 0x1001) && (*(int *)(param_2 + 0x4c) != 0)) {
      *param_1 = ((byte)(param_3 - 0x801) & 7) << 2;
      param_1[1] = (char)(param_3 - 0x801 >> 3);
      *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
      return param_1 + 2;
    }
  }
  else if (0x21 < in_EAX) {
    uVar3 = in_EAX - 0x21;
    *param_1 = -0x20;
    param_1 = param_1 + 1;
    if (0xff < uVar3) {
      uVar2 = (in_EAX - 0x121) / 0xff + 1;
      pcVar4 = param_1;
      for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4 = pcVar4 + 4;
      }
      for (uVar1 = uVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + 1;
      }
      param_1 = param_1 + uVar2;
      do {
        uVar3 = uVar3 - 0xff;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    goto LAB_00825ff2;
  }
  uVar3 = (uint)(byte)((char)in_EAX - 2U | 0xe0);
LAB_00825ff2:
  *param_1 = (char)uVar3;
  param_1[1] = (char)param_3 << 2;
  param_1[2] = (char)(param_3 >> 6);
  *(int *)(param_2 + 0x5c) = *(int *)(param_2 + 0x5c) + 1;
  return param_1 + 3;
}


