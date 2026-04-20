// Original: ciSetUserBasicInfo
// Cleaned: ciSetUserBasicInfo
// Address: 0x08104E40


void ciSetUserBasicInfo(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  char local_cc [196];
  
  strcpy(local_cc,param_2);
  local_d8 = param_3;
  local_d4 = param_4;
  local_dc = local_cc;
  TableMap(*(undefined4 *)(param_1 + 0x380),ciSetUserBasicInfoMap,&local_dc);
  return;
}

