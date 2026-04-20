// Original: buffer_send
// Cleaned: buffer::send
// Address: 0x08115EA0


void buffer_send(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  size_t sVar2;
  char *pcVar3;
  byte bVar4;
  char *pcVar5;
  
  while( true ) {
    bVar4 = 0;
    sVar1 = strlen(param_3);
    sVar2 = strlen(param_4);
    if (sVar2 + sVar1 < 0x546) {
      strcat(param_3,param_4);
      return;
    }
    pcVar3 = param_4;
    pcVar5 = param_4;
    if (sVar2 < 0x547) break;
    do {
      if (*pcVar3 == '\\') {
        if (!(bool)(bVar4 & 1)) {
          pcVar5 = pcVar3;
        }
        bVar4 = bVar4 + 1;
      }
      pcVar3 = pcVar3 + 1;
    } while ((int)pcVar3 - (int)param_4 < 0x546);
    if (pcVar5 == param_4) {
      return;
    }
    *pcVar5 = '\0';
    buffer_send(param_1,param_2,param_3,param_4);
    *pcVar5 = '\\';
    param_4 = pcVar5;
  }
  packet_send(param_1,param_2,param_3,sVar2 + sVar1);
  strcpy(param_3,param_4);
  return;
}

