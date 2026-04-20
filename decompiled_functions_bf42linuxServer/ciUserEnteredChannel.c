// Original: ciUserEnteredChannel
// Cleaned: ciUserEnteredChannel
// Address: 0x081048B0


void ciUserEnteredChannel
               (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,char *param_5
               ,char *param_6)

{
  int iVar1;
  char local_dc [127];
  undefined1 local_5d;
  char local_5c [23];
  undefined1 local_45;
  char local_44 [23];
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar1 = ciGetChannel(param_1,param_3);
  if (iVar1 != 0) {
    memset(local_dc,0,0xb8);
    strncpy(local_dc,param_2,0x80);
    local_5d = 0;
    if ((param_5 == (char *)0x0) || (param_6 == (char *)0x0)) {
      local_2c = 0;
    }
    else {
      strncpy(local_5c,param_5,0x18);
      local_45 = 0;
      strncpy(local_44,param_6,0x18);
      local_2d = 0;
      local_2c = 1;
    }
    local_28 = param_4;
    TableEnter(*(undefined4 *)(iVar1 + 0xb0),local_dc,param_4,param_4);
  }
  return;
}

