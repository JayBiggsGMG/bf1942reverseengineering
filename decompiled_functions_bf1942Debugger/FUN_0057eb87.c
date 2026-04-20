/*
 * Program: BF1942_r.exe
 * Function: FUN_0057eb87
 * Entry: 0057eb87
 * Naming: address-based
 */


void FUN_0057eb87(float param_1,float param_2,float param_3)

{
  float *in_ECX;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  int local_8;
  
  local_38 = thunk_FUN_0046e067();
  local_24 = 0.0;
  local_8 = 0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_30 = *in_ECX - param_1;
  local_3c = &PTR_FUN_00b4be08;
  local_34 = 0x200;
  local_2c = in_ECX[1] - param_2;
  local_28 = in_ECX[2] - param_3;
  local_18 = local_30;
  local_14 = local_2c;
  local_10 = local_28;
  (**(code **)(*DAT_00c285d4 + 0x48))
            (&local_8,&local_24,&local_48,local_c,&param_1,&local_18,&local_3c);
  if (local_8 != 0) {
    *in_ECX = local_24;
    in_ECX[1] = local_20;
    in_ECX[2] = local_1c;
    thunk_FUN_0042be2c();
    *in_ECX = *in_ECX - local_18 * 0.1;
    in_ECX[1] = in_ECX[1] - local_14 * 0.1;
    in_ECX[2] = in_ECX[2] - local_10 * 0.1;
  }
  return;
}


