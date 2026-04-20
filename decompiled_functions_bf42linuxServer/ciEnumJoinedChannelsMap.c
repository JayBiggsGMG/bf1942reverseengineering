// Original: ciEnumJoinedChannelsMap
// Cleaned: ciEnumJoinedChannelsMap
// Address: 0x08104D50


void __regparm1 ciEnumJoinedChannelsMap(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_3[3];
  param_3[3] = iVar1 + 1;
  (*(code *)param_3[1])(*param_3,iVar1,param_2,param_3[2],param_1,param_1);
  return;
}

