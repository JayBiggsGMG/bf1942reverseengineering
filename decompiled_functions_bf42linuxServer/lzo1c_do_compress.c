// Original: _lzo1c_do_compress
// Cleaned: do::compress
// Address: 0x080EC000


int _lzo1c_do_compress(undefined4 param_1,uint param_2,int param_3,uint *param_4,undefined4 param_5,
                      code *param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 in_ECX;
  
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xb) {
    iVar2 = _lzo1c_store_run(param_3,param_1,param_2,in_ECX);
    *param_4 = iVar2 - param_3;
    if ((uint)(iVar2 - param_3) <= param_2) {
      return -1;
    }
  }
  else {
    iVar2 = (*param_6)(param_1,param_2,param_3,param_4,param_5);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  puVar1 = (undefined1 *)(param_3 + *param_4);
  *puVar1 = 0x21;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *param_4 = *param_4 + 3;
  return 0;
}

