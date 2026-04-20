/*
 * Program: BF1942_r.exe
 * Function: FUN_0076414e
 * Entry: 0076414e
 * Naming: address-based
 */


void FUN_0076414e(float *param_1,float param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float local_10;
  float local_c;
  float local_8;
  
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
      local_10 = param_2 * *param_1 + *pfVar2;
      local_c = pfVar2[1] + param_2 * param_1[1];
      local_8 = pfVar2[2] + param_2 * param_1[2];
      (**(code **)(*(int *)puVar3[2] + 0x38))(&local_10);
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(param_3 + 4));
  }
  return;
}


