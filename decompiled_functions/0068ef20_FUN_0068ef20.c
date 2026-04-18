// Function: FUN_0068ef20
// Address: 0068ef20


void FUN_0068ef20(float *param_1,float param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_4;
  
  puVar1 = *(undefined4 **)(param_3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar3 != puVar1) {
    do {
      pfVar2 = (float *)(**(code **)(*(int *)puVar3[2] + 0x34))();
      fStack_4 = param_2 * param_1[2];
      fStack_18 = param_2 * *param_1 + *pfVar2;
      fStack_14 = pfVar2[1] + param_2 * param_1[1];
      fStack_10 = pfVar2[2] + fStack_4;
      (**(code **)(*(int *)puVar3[2] + 0x38))(&fStack_18);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(param_3 + 4));
  }
  return;
}


