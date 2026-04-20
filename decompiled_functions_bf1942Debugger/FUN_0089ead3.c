/*
 * Program: BF1942_r.exe
 * Function: FUN_0089ead3
 * Entry: 0089ead3
 * Naming: address-based
 */


void FUN_0089ead3(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int in_ECX;
  float10 fVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    FUN_0089e69d();
    local_28 = *param_1;
    uStack_24 = param_1[1];
    uStack_20 = param_1[2];
    local_1c = *param_2;
    uStack_18 = param_2[1];
    uStack_14 = param_2[2];
    local_10 = param_3;
    local_c = param_4;
    fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    local_8 = (float)fVar1;
    FUN_0089e90b(*(undefined4 *)(in_ECX + 0xc),&local_28);
  }
  return;
}


