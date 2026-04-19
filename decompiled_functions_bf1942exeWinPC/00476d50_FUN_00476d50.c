// Function: FUN_00476d50
// Address: 00476d50


undefined4 * __fastcall FUN_00476d50(char *param_1)

{
  char cVar1;
  char *in_EAX;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar2 = strstr(in_EAX,param_1);
  if (pcVar2 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar5 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  uVar3 = strcspn(pcVar2 + ((int)param_1 - (int)pcVar5),"\\");
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  pcVar2 = pcVar2 + ((int)param_1 - (int)pcVar5);
  pcVar5 = (char *)&DAT_00977fd0;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar5 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar5 = pcVar5 + 1;
  }
  *(undefined1 *)((int)&DAT_00977fd0 + uVar3) = 0;
  return &DAT_00977fd0;
}


