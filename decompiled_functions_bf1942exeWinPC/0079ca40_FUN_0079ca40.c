// Function: FUN_0079ca40
// Address: 0079ca40


bool __thiscall FUN_0079ca40(float *param_1,int param_2,int param_3)

{
  char cVar1;
  float local_8;
  float local_4;
  
  local_4 = (float)param_3;
  local_8 = (float)param_2;
  cVar1 = (**(code **)(*(int *)param_1[4] + 0x80))(param_1[3],&local_8,param_1[5]);
  *(char *)(param_1 + 2) = cVar1;
  if (cVar1 != '\0') {
    *param_1 = local_8;
    param_1[1] = local_4;
  }
  if (*(char *)((int)param_1 + 10) != '\0') {
    return cVar1 == '\0';
  }
  return (bool)cVar1;
}


