// Function: FUN_004772f0
// Address: 004772f0


void FUN_004772f0(SOCKET *param_1,sockaddr *param_2)

{
  char cVar1;
  SOCKET SVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *unaff_EBX;
  char *pcVar6;
  char local_50 [80];
  
  pcVar3 = unaff_EBX;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar3 != unaff_EBX + 1) {
    SVar2 = param_1[0x38];
    param_1[0x38] = SVar2 + 1;
    sprintf(local_50,"\\queryid\\%d.%d",param_1[0x37],SVar2 + 1);
    pcVar3 = local_50;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar4 = (int)pcVar3 - (int)local_50;
    pcVar3 = unaff_EBX + -1;
    do {
      pcVar6 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar6 != '\0');
    pcVar6 = local_50;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar3 = pcVar3 + 1;
    }
    pcVar3 = unaff_EBX;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    sendto(*param_1,unaff_EBX,(int)pcVar3 - (int)(unaff_EBX + 1),0,param_2,0x10);
    *unaff_EBX = '\0';
  }
  return;
}


