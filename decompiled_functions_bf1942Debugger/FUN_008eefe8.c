/*
 * Program: BF1942_r.exe
 * Function: FUN_008eefe8
 * Entry: 008eefe8
 * Naming: address-based
 */


void FUN_008eefe8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int *in_ECX;
  int *piVar1;
  float10 fVar2;
  undefined1 *puVar3;
  undefined1 local_34 [16];
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  undefined4 local_8;
  
  thunk_FUN_004a9239(param_3,in_ECX + 0xc,0);
  local_18 = local_18 + (float)in_ECX[10];
  local_8 = *(undefined4 *)(param_3 + 0x10);
  local_14 = local_14 + (float)in_ECX[0xb];
  (**(code **)(*in_ECX + 0x68))(param_1,param_2,&local_18,param_4,param_5);
  piVar1 = (int *)in_ECX[9];
  if (piVar1 != (int *)0x0) {
    puVar3 = param_5;
    if (*(int *)(param_5 + 4) != 0) {
      FUN_008eae2e(param_5,0,0x3f800000);
      fVar2 = (float10)FUN_008ead6b();
      local_20 = (float)fVar2;
      fVar2 = (float10)FUN_0090843f(param_1,in_ECX);
      local_24 = (float)fVar2;
      piVar1 = (int *)in_ECX[9];
      puVar3 = local_34;
    }
    (**(code **)(*piVar1 + 0x54))(param_1,in_ECX + 0xe,&local_18,param_4,puVar3);
  }
  if ((int *)in_ECX[1] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[1] + 0x54))(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


