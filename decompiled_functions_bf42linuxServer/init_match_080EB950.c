// Original: init_match
// Cleaned: init::match
// Address: 0x080EB950


int __regparm1
init_match(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5,
          byte param_6)

{
  int iVar1;
  
  *param_2 = 1;
  param_2[5] = 0;
  *(undefined4 **)(param_3 + 0x2c) = param_2;
  param_2[4] = 0;
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0x11] = 0;
  param_2[0x10] = 0;
  param_2[0xf] = 0;
  param_2[0x12] = 0;
  iVar1 = swd_init(param_3,param_4,param_5,param_1,param_1);
  if (iVar1 == 0) {
    *(uint *)(param_3 + 0x14) = (uint)((param_6 & 1) != 0);
  }
  return iVar1;
}

