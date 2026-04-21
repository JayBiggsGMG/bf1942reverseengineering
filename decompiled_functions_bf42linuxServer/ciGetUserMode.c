// Original: ciGetUserMode
// Cleaned: ciGetUserMode
// Address: 0x08104CF0


undefined4 ciGetUserMode(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char local_cc [192];
  
  iVar1 = ciGetChannel(param_1,param_2);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    strcpy(local_cc,param_3);
    iVar1 = TableLookup(*(undefined4 *)(iVar1 + 0xb0),local_cc);
    uVar2 = 0xffffffff;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0xb4);
    }
  }
  return uVar2;
}

