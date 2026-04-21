/*
 * Program: Battlefield 1942
 * Function: FUN_002f3710
 * Entry: 002f3710
 * Naming: address-based
 */


bool FUN_002f3710(undefined8 param_1,float *param_2,float *param_3)

{
  char cVar1;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_34 = *param_2 + *param_3;
  local_30 = param_2[1] + param_3[1];
  local_2c = param_2[2] + param_3[2];
  local_28 = local_34;
  local_24 = local_30;
  local_20 = local_2c;
  cVar1 = FUN_002f3810(param_1,&local_40,&local_34);
  if (cVar1 != '\0') {
    *param_2 = local_40;
    param_2[1] = local_3c;
    param_2[2] = local_38;
    *param_3 = local_34 - local_40;
    param_3[1] = local_30 - local_3c;
    param_3[2] = local_2c - local_38;
  }
  return cVar1 != '\0';
}


