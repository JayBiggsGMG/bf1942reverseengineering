/*
 * Program: BF1942_r.exe
 * Function: FUN_0095f7f5
 * Entry: 0095f7f5
 * Naming: address-based
 */


int FUN_0095f7f5(undefined1 *param_1,uint param_2,undefined1 *param_3,int *param_4,
                undefined4 param_5)

{
  undefined1 *puVar1;
  int local_8;
  
  local_8 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if (param_2 < 0xb) {
    *param_3 = (char)param_2;
    puVar1 = param_3 + 1;
    do {
      *puVar1 = *param_1;
      puVar1 = puVar1 + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
    *param_4 = (int)puVar1 - (int)param_3;
  }
  else {
    local_8 = FUN_0095f4d5(param_1,param_3,param_4,param_5);
    if (local_8 != 0) {
      return local_8;
    }
  }
  param_3 = param_3 + *param_4;
  *param_3 = 0xe1;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_4 = *param_4 + 3;
  return local_8;
}


