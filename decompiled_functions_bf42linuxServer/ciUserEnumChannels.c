// Original: ciUserEnumChannels
// Cleaned: ciUserEnumChannels
// Address: 0x08104A00


void ciUserEnumChannels(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int local_dc;
  char *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  char local_cc [192];
  
  strcpy(local_cc,param_2);
  local_dc = param_1;
  local_d4 = param_3;
  local_d0 = param_4;
  local_d8 = local_cc;
  TableMap(*(undefined4 *)(param_1 + 0x380),ciUserEnumChannelsMap,&local_dc);
  return;
}

