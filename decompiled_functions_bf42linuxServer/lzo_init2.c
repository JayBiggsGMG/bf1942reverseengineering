// Original: __lzo_init2
// Cleaned: lzo::init2
// Address: 0x080E21C0


uint __lzo_init2(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8,int param_9,int param_10)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  __lzo_init_done = 1;
  if (param_1 != 0) {
    if ((((((param_2 == -1) || (param_2 == 2)) && ((param_3 == -1 || (param_3 == 4)))) &&
         ((param_4 == -1 || (param_4 == 4)))) && ((param_5 == -1 || (param_5 == 4)))) &&
       (((((param_6 == -1 || (param_6 == 4)) && ((param_7 == -1 || (param_7 == 4)))) &&
         ((param_8 == -1 || (param_8 == 4)))) &&
        (((param_9 == -1 || (param_9 == 4)) && ((param_10 == -1 || (param_10 == 4)))))))) {
      uVar1 = _lzo_config_check();
      uVar1 = (uVar1 == 0) - 1 & uVar1;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

