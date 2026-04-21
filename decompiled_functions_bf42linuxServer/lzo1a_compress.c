// Original: lzo1a_compress
// Cleaned: lzo1a::compress
// Address: 0x080E3570


undefined4
lzo1a_compress(undefined4 param_1,uint param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xe) {
    iVar1 = store_run(param_3,param_1,param_2,in_ECX);
    *param_4 = iVar1 - param_3;
  }
  else {
    uVar2 = do_compress(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar2;
}

