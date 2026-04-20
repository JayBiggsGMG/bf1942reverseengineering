/*
 * Program: BF1942_r.exe
 * Function: FUN_00578248
 * Entry: 00578248
 * Naming: address-based
 */


void FUN_00578248(float *param_1,float *param_2,float param_3)

{
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  thunk_FUN_0042aa27();
  local_8 = param_3 * param_1[2];
  local_1c = param_3 * *param_1 * 1.1;
  local_18 = param_3 * param_1[1] * 1.1;
  local_14 = local_8 * 1.1;
  thunk_FUN_004a1edd(0xc1b40000);
  local_34 = local_1c;
  local_30 = local_18;
  local_2c = local_14;
  FUN_00576dd8(&local_34);
  local_a4 = local_34 + *param_2;
  fStack_a0 = local_30 + param_2[1];
  fStack_9c = local_2c + param_2[2];
  local_10 = local_a4;
  local_c = fStack_a0;
  local_8 = fStack_9c;
  thunk_FUN_004a1edd(0xc1580000);
  local_58 = local_1c;
  local_54 = local_18;
  local_50 = local_14;
  FUN_00576dd8(&local_58);
  local_c8 = local_58 + *param_2;
  fStack_c4 = local_54 + param_2[1];
  fStack_c0 = local_50 + param_2[2];
  local_10 = local_c8;
  local_c = fStack_c4;
  local_8 = fStack_c0;
  thunk_FUN_004a1edd(0xc0900000);
  local_4c = local_1c;
  local_48 = local_18;
  local_44 = local_14;
  FUN_00576dd8(&local_4c);
  local_bc = local_4c + *param_2;
  fStack_b8 = local_48 + param_2[1];
  fStack_b4 = local_44 + param_2[2];
  local_10 = local_bc;
  local_c = fStack_b8;
  local_8 = fStack_b4;
  thunk_FUN_004a1edd(0x40900000);
  local_40 = local_1c;
  local_3c = local_18;
  local_38 = local_14;
  FUN_00576dd8(&local_40);
  local_b0 = local_40 + *param_2;
  fStack_ac = local_3c + param_2[1];
  fStack_a8 = local_38 + param_2[2];
  local_10 = local_b0;
  local_c = fStack_ac;
  local_8 = fStack_a8;
  thunk_FUN_004a1edd(0x41580000);
  local_28 = local_1c;
  local_24 = local_18;
  local_20 = local_14;
  FUN_00576dd8(&local_28);
  local_1c = local_28 + *param_2;
  local_18 = local_24 + param_2[1];
  local_14 = local_20 + param_2[2];
  local_10 = local_1c;
  local_c = local_18;
  local_8 = local_14;
  FUN_005636d2(&local_a4);
  FUN_005636d2(&local_c8);
  FUN_005636d2(&local_bc);
  FUN_005636d2(&local_b0);
  FUN_005636d2(&local_1c);
  return;
}


