/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7ddb
 * Entry: 008a7ddb
 * Naming: address-based
 */


float10 FUN_008a7ddb(float param_1,float param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,float param_8,float param_9)

{
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_1c = param_1 - param_4;
  local_18 = param_2 - param_5;
  local_14 = param_3 - param_6;
  thunk_FUN_0042ae15(&param_7,&local_1c);
  return ((float10)local_c * (float10)local_c +
         (float10)local_10 * (float10)local_10 + (float10)local_8 * (float10)local_8) /
         ((float10)param_7 * (float10)param_7 +
         (float10)param_8 * (float10)param_8 + (float10)param_9 * (float10)param_9);
}


