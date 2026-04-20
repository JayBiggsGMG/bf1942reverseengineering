/*
 * Program: BF1942_r.exe
 * Function: FUN_00719040
 * Entry: 00719040
 * Naming: address-based
 */


bool FUN_00719040(float *param_1,float *param_2)

{
  char cVar1;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = *param_1 + *param_2;
  local_10 = *param_1;
  local_18 = param_1[1] + param_2[1];
  local_c = param_1[1];
  local_8 = param_1[2];
  local_14 = param_1[2] + param_2[2];
  cVar1 = FUN_00718a1c(&local_10,&local_1c);
  if (cVar1 != '\0') {
    *param_1 = local_10;
    param_1[1] = local_c;
    param_1[2] = local_8;
    *param_2 = local_1c - local_10;
    param_2[1] = local_18 - local_c;
    param_2[2] = local_14 - local_8;
  }
  return cVar1 != '\0';
}


