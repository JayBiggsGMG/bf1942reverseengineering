/*
 * Program: BF1942_r.exe
 * Function: FUN_008ebb3a
 * Entry: 008ebb3a
 * Naming: address-based
 */


void FUN_008ebb3a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  int in_ECX;
  float10 fVar1;
  undefined1 *puVar2;
  undefined1 local_34 [16];
  float local_24;
  float local_20;
  undefined1 local_18 [20];
  
  if (*(int *)(in_ECX + 0x48) != 0) {
    thunk_FUN_004a9cf5(param_3);
    FUN_008eb807(local_18);
    puVar2 = param_5;
    if (*(int *)(param_5 + 4) != 0) {
      FUN_008eae2e(param_5,0,0x3f800000);
      fVar1 = (float10)FUN_008ead6b();
      local_20 = (float)fVar1;
      fVar1 = (float10)FUN_0090843f(param_1,in_ECX);
      local_24 = (float)fVar1;
      puVar2 = local_34;
    }
    (**(code **)(**(int **)(in_ECX + 0x48) + 0x54))(param_1,in_ECX + 0x4c,local_18,param_4,puVar2);
  }
  FUN_008ffb0d(param_1,param_2,param_3,param_4,param_5);
  return;
}


