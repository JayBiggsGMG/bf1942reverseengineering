// Original: _lzo1a_do_compress
// Cleaned: do::compress
// Address: 0x080E35D0


int _lzo1a_do_compress(undefined4 param_1,uint param_2,int param_3,uint *param_4,undefined4 param_5,
                      code *param_6)

{
  int iVar1;
  undefined4 in_ECX;
  
  if (param_2 == 0) {
    iVar1 = 0;
    *param_4 = 0;
  }
  else if (param_2 < 0xb) {
    iVar1 = _lzo1b_store_run(param_3,param_1,param_2,in_ECX);
    *param_4 = iVar1 - param_3;
    iVar1 = (param_2 < (uint)(iVar1 - param_3)) - 1;
  }
  else {
    iVar1 = (*param_6)(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}

