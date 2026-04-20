/*
 * Program: BF1942_r.exe
 * Function: FUN_00906371
 * Entry: 00906371
 * Naming: address-based
 */


void FUN_00906371(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int in_ECX;
  float10 fVar1;
  undefined1 local_20 [16];
  float local_10;
  float local_c;
  
  if (*(int *)(param_5 + 4) == 0) {
    FUN_008ffb0d(param_1,in_ECX + 0x14,param_3,param_4,param_5);
  }
  else {
    FUN_008eae2e(param_5,0,0x3f800000);
    fVar1 = (float10)FUN_008ead6b();
    local_c = (float)fVar1;
    fVar1 = (float10)FUN_0090843f(param_1,in_ECX);
    local_10 = (float)fVar1;
    FUN_008ffb0d(param_1,in_ECX + 0x14,param_3,param_4,local_20);
  }
  return;
}


