// Original: __lzo_init
// Cleaned: lzo::init
// Address: 0x080E2270


undefined4 __regparm2
__lzo_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  uVar1 = param_3 - 1;
  if (uVar1 < 0x1010) {
    uVar2 = __lzo_init2(param_3,param_4,param_5,param_6,param_7,param_8,0xffffffff,0xffffffff,
                        param_9,param_10,uVar1,uVar1,param_2,param_2);
  }
  return uVar2;
}

