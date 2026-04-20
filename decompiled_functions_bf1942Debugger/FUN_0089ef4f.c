/*
 * Program: BF1942_r.exe
 * Function: FUN_0089ef4f
 * Entry: 0089ef4f
 * Naming: address-based
 */


void FUN_0089ef4f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    local_1c = FUN_004db6f1();
    local_18 = 0;
    FUN_0089ed81(*(undefined4 *)(in_ECX + 0x18),local_20);
    FUN_004deab4();
    iVar1 = *(int *)(*(int *)(in_ECX + 0x18) + 4);
    FUN_0087edcf(param_1);
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    *(undefined4 *)(iVar1 + 0x1c) = param_3;
    *(undefined4 *)(iVar1 + 0x18) = param_4;
    fVar2 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    *(float *)(iVar1 + 0x20) = (float)fVar2;
  }
  return;
}


