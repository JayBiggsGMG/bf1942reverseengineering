// Function: FUN_008043a0
// Address: 008043a0


void FUN_008043a0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = DAT_00a91fd0 + 1;
  if (pcVar3 <= DAT_00a927fc) {
    cVar1 = *param_1;
    iVar2 = 0xfe;
    while ((cVar1 != '\0' && (iVar2 != 0))) {
      *pcVar3 = cVar1;
      cVar1 = param_1[1];
      pcVar3 = pcVar3 + 1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
    }
    *DAT_00a91fd0 = (char)pcVar3 - (char)DAT_00a91fd0;
    cVar1 = *param_2;
    iVar2 = 0xfe;
    DAT_00a91fd0 = pcVar3;
    while ((DAT_00a91fd0 = DAT_00a91fd0 + 1, cVar1 != '\0' && (iVar2 != 0))) {
      *DAT_00a91fd0 = cVar1;
      cVar1 = param_2[1];
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
    }
    *pcVar3 = (char)DAT_00a91fd0 - (char)pcVar3;
  }
  return;
}


