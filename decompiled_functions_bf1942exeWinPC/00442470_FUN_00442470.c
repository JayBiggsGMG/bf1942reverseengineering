// Function: FUN_00442470
// Address: 00442470


void FUN_00442470(float param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*DAT_0095f8d4 + 200))();
  if (fVar1 < (float10)param_1) {
    fVar1 = (float10)(**(code **)(*DAT_0095f8d4 + 200))();
    param_1 = (float)fVar1;
  }
  fVar1 = (float10)(**(code **)(*DAT_0095f8d4 + 0xcc))();
  if (fVar1 < (float10)param_2) {
    fVar1 = (float10)(**(code **)(*DAT_0095f8d4 + 0xcc))();
    param_2 = (float)fVar1;
  }
  FUN_00440450(param_1,param_2);
  return;
}


