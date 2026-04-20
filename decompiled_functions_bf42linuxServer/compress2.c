// Original: compress2
// Cleaned: compress2
// Address: 0x080FB3F0


int compress2(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_5c = param_3;
  local_3c = 0;
  local_58 = param_4;
  local_38 = 0;
  local_34 = 0;
  local_50 = param_1;
  local_4c = *param_2;
  iVar1 = deflateInit_(&local_5c,param_5,"1.1.3",0x38);
  if (iVar1 == 0) {
    iVar1 = deflate(&local_5c,4,0,0);
    if (iVar1 == 1) {
      *param_2 = local_48;
      iVar1 = deflateEnd(&local_5c);
    }
    else {
      deflateEnd(&local_5c);
      if (iVar1 == 0) {
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}

