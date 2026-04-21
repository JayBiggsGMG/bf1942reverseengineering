// Original: ciHandleDisconnect
// Cleaned: ciHandleDisconnect
// Address: 0x081093D0


void __regparm2
ciHandleDisconnect(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  if (param_3[2] == 0) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 1;
    if (param_3[0xdc] != 0) {
      local_8 = param_4;
      ciAddCallback_(param_3,1,param_3[0xdc],&local_8,param_3[0xdf],0,0,4,param_2);
    }
  }
  return;
}

