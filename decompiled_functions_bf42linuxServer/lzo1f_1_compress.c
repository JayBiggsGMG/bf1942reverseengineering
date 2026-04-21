// Original: lzo1f_1_compress
// Cleaned: 1::compress
// Address: 0x080ECA70


int lzo1f_1_compress(undefined1 *param_1,uint param_2,undefined1 *param_3,int *param_4,
                    undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int local_14;
  
  local_14 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xb) {
    *param_3 = (char)param_2;
    puVar2 = param_3 + 1;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    *param_4 = (int)puVar2 - (int)param_3;
  }
  else {
    local_14 = do_compress(param_1,param_2,param_3,param_4,param_5);
    if (local_14 != 0) {
      return local_14;
    }
  }
  param_3 = param_3 + *param_4;
  *param_3 = 0xe1;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_4 = *param_4 + 3;
  return local_14;
}

