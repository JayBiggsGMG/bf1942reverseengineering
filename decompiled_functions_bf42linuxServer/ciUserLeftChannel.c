// Original: ciUserLeftChannel
// Cleaned: ciUserLeftChannel
// Address: 0x08104970


void ciUserLeftChannel(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char local_cc [192];
  
  iVar1 = ciGetChannel(param_1,param_3);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    iVar3 = iVar1;
    strcpy(local_cc,param_2);
    TableRemove(*(undefined4 *)(iVar1 + 0xb0),local_cc,iVar2,iVar3);
  }
  return;
}

