/*
 * Program: Battlefield 1942
 * Function: _GetLocalTime
 * Entry: 0000adc0
 * Naming: semantic
 */


void _GetLocalTime(undefined2 *param_1)

{
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  short local_20;
  
  _GetDateTime(&local_30);
  _SecondsToDate(local_30,&local_2c);
  *param_1 = local_2c;
  param_1[1] = local_2a;
  param_1[2] = local_20 + -1;
  param_1[3] = local_28;
  param_1[4] = local_26;
  param_1[5] = local_24;
  param_1[6] = local_22;
  param_1[7] = 0;
  return;
}


