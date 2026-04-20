// Original: ciUserInChannel
// Cleaned: ciUserInChannel
// Address: 0x08104C90


bool ciUserInChannel(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  char local_cc [192];
  
  iVar1 = ciGetChannel(param_1,param_2);
  bVar2 = false;
  if (iVar1 != 0) {
    strcpy(local_cc,param_3);
    iVar1 = TableLookup(*(undefined4 *)(iVar1 + 0xb0),local_cc);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

