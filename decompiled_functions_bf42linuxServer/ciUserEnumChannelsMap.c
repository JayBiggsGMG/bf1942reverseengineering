// Original: ciUserEnumChannelsMap
// Cleaned: ciUserEnumChannelsMap
// Address: 0x081049C0


void __regparm1 ciUserEnumChannelsMap(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TableLookup(*(undefined4 *)(param_2 + 0xb0),param_3[1],param_1,param_1);
  if (iVar1 != 0) {
    (*(code *)param_3[2])(*param_3,param_3[1],param_2,param_3[3]);
  }
  return;
}

