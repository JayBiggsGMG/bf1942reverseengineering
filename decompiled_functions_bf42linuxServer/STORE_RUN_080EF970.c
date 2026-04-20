// Original: STORE_RUN
// Cleaned: STORE::RUN
// Address: 0x080EF970


char * STORE_RUN(int param_1,char *param_2,char *param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  
  *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + param_4;
  bVar2 = (byte)param_4;
  if ((param_2 == *(char **)(param_1 + 0x28)) && (param_4 < 0xef)) {
    *param_2 = bVar2 + 0x11;
    param_2 = param_2 + 1;
  }
  else if (param_4 < 4) {
    param_2[-2] = param_2[-2] | bVar2;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  else if (param_4 < 0x13) {
    *param_2 = bVar2 - 3;
    param_2 = param_2 + 1;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  }
  else {
    uVar4 = param_4 - 0x12;
    *param_2 = '\0';
    for (; pcVar3 = param_2 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
      *pcVar3 = '\0';
      param_2 = pcVar3;
    }
    *pcVar3 = (char)uVar4;
    param_2 = param_2 + 2;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  }
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    *param_2 = cVar1;
    param_2 = param_2 + 1;
    param_4 = param_4 - 1;
  } while (param_4 != 0);
  return param_2;
}

