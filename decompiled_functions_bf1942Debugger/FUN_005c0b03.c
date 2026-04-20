/*
 * Program: BF1942_r.exe
 * Function: FUN_005c0b03
 * Entry: 005c0b03
 * Naming: address-based
 */


bool FUN_005c0b03(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  int local_8;
  
  local_20 = thunk_FUN_0046e067();
  local_3c = 0;
  local_8 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  param_4 = param_4 - param_1;
  local_24 = &PTR_FUN_00b59188;
  local_1c = 0x200;
  param_5 = param_5 - param_2;
  param_6 = param_6 - param_3;
  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  (**(code **)(*DAT_00c285d4 + 0x48))
            (&local_8,&local_3c,&local_30,local_c,&local_18,&param_4,&local_24);
  return local_8 == 0;
}


