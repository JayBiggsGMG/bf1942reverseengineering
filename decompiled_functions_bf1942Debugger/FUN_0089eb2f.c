/*
 * Program: BF1942_r.exe
 * Function: FUN_0089eb2f
 * Entry: 0089eb2f
 * Naming: address-based
 */


void FUN_0089eb2f(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    local_20 = *param_1;
    uStack_1c = param_1[1];
    uStack_18 = param_1[2];
    local_14 = param_2;
    local_10 = param_3;
    local_c = param_4;
    fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    local_8 = (float)fVar1;
    FUN_0089e944(*(undefined4 *)(in_ECX + 0x24),&local_20);
  }
  return;
}


