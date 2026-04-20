/*
 * Program: BF1942_r.exe
 * Function: FUN_0095d37b
 * Entry: 0095d37b
 * Naming: address-based
 */


char * FUN_0095d37b(char *param_1,uint param_2)

{
  char *in_EAX;
  byte bVar1;
  uint uVar2;
  int unaff_EBX;
  char *pcVar3;
  char *pcVar4;
  uint local_c;
  uint local_8;
  
  *(int *)(unaff_EBX + 0x3c) = *(int *)(unaff_EBX + 0x3c) + param_2;
  bVar1 = (byte)param_2;
  if ((in_EAX == *(char **)(unaff_EBX + 0x28)) && (param_2 < 0xef)) {
    *in_EAX = bVar1 + 0x11;
    in_EAX = in_EAX + 1;
  }
  else if (param_2 < 4) {
    in_EAX[-2] = in_EAX[-2] | bVar1;
    *(int *)(unaff_EBX + 0x68) = *(int *)(unaff_EBX + 0x68) + 1;
  }
  else if (param_2 < 0x13) {
    *in_EAX = bVar1 - 3;
    in_EAX = in_EAX + 1;
    *(int *)(unaff_EBX + 0x6c) = *(int *)(unaff_EBX + 0x6c) + 1;
  }
  else {
    *in_EAX = '\0';
    local_c = param_2 - 0x12;
    pcVar3 = in_EAX + 1;
    if (0xff < local_c) {
      local_8 = (param_2 - 0x112) / 0xff + 1;
      pcVar4 = pcVar3;
      for (uVar2 = local_8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        pcVar4[0] = '\0';
        pcVar4[1] = '\0';
        pcVar4[2] = '\0';
        pcVar4[3] = '\0';
        pcVar4 = pcVar4 + 4;
      }
      for (uVar2 = local_8 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + 1;
      }
      pcVar3 = pcVar3 + local_8;
      do {
        local_c = local_c - 0xff;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    *pcVar3 = (char)local_c;
    in_EAX = pcVar3 + 1;
    *(int *)(unaff_EBX + 0x70) = *(int *)(unaff_EBX + 0x70) + 1;
  }
  do {
    *in_EAX = *param_1;
    in_EAX = in_EAX + 1;
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return in_EAX;
}


