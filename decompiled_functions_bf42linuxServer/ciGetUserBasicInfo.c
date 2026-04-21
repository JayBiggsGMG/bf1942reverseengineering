// Original: ciGetUserBasicInfo
// Cleaned: ciGetUserBasicInfo
// Address: 0x08104F10


undefined4 ciGetUserBasicInfo(int param_1,char *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_ec;
  char *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  char local_dc [204];
  
  strcpy(local_dc,param_2);
  local_ec = 0;
  local_e8 = local_dc;
  TableMap(*(undefined4 *)(param_1 + 0x380),ciGetUserBasicInfoMap,&local_ec);
  if (local_ec == 0) {
    uVar1 = 0;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_e4;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_e0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

