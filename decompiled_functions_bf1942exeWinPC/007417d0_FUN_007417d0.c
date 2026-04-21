// Function: FUN_007417d0
// Address: 007417d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007417d0(undefined4 *param_1,float *param_2)

{
  char cVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  local_10 = *param_1;
  local_14 = param_1[3];
  local_c = param_1[1];
  local_18 = param_1[2];
  local_4 = param_2[1];
  local_8 = *param_2;
  cVar1 = FUN_0079fbe0(&local_18);
  if (cVar1 != '\0') {
    return (float10)_DAT_008c41ac;
  }
  local_8 = (float)param_1[2];
  local_4 = (float)param_1[3];
  local_10 = *param_1;
  local_c = param_1[1];
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  FUN_0079fc40(&local_8);
  local_28 = *param_2 - 0.0;
  local_24 = param_2[1] - 0.0;
  FUN_0064fa10();
  local_8 = 0.0;
  local_4 = 0.0;
  FUN_0079ff00(&local_28,&local_8,&local_20);
  return ((float10)*param_2 - (float10)local_20) * ((float10)*param_2 - (float10)local_20) +
         ((float10)param_2[1] - (float10)local_1c) * ((float10)param_2[1] - (float10)local_1c);
}


