// Original: swd_initdict
// Cleaned: swd::initdict
// Address: 0x080F6190


void swd_initdict(uint *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  if ((param_2 != (void *)0x0) && (param_3 != 0)) {
    uVar1 = *param_1;
    if (uVar1 < param_3) {
      param_2 = (void *)((int)param_2 + (param_3 - uVar1));
      param_3 = uVar1;
    }
    param_1[0xd] = (uint)param_2;
    param_1[0xe] = param_3 + (int)param_2;
    param_1[0xf] = param_3;
    memcpy(param_1 + 0x17,param_2,param_3);
    param_1[0x10] = param_3;
  }
  return;
}

