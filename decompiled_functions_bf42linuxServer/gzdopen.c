// Original: gzdopen
// Cleaned: gzdopen
// Address: 0x080FD150


undefined4 gzdopen(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  char local_2c [32];
  
  uVar1 = 0;
  if (-1 < param_1) {
    sprintf(local_2c,"<fd:%d>",param_1,in_ECX);
    uVar1 = gz_open(local_2c,param_2,param_1);
  }
  return uVar1;
}

