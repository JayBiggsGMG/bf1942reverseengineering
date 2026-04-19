// Function: FUN_006593b0
// Address: 006593b0


undefined4 FUN_006593b0(float *param_1,float *param_2)

{
  char cVar1;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_1 + *param_2;
  local_24 = *param_1;
  local_20 = param_1[1];
  local_1c = param_1[2];
  local_14 = param_1[1] + param_2[1];
  local_10 = param_1[2] + param_2[2];
  local_c = local_18;
  local_8 = local_14;
  local_4 = local_10;
  cVar1 = FUN_00658fc0(&local_24,&local_18);
  if (cVar1 != '\0') {
    *param_1 = local_24;
    param_1[1] = local_20;
    param_1[2] = local_1c;
    *param_2 = local_18 - local_24;
    param_2[1] = local_14 - local_20;
    param_2[2] = local_10 - local_1c;
    return 1;
  }
  return 0;
}


