/*
 * Program: BF1942_r.exe
 * Function: FUN_0087e8c6
 * Entry: 0087e8c6
 * Naming: address-based
 */


void FUN_0087e8c6(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  float10 fVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 1) = 1;
  *in_ECX = &PTR_FUN_00bac16c;
  fVar2 = (float10)FUN_004ef93d(0x40a00000,param_1);
  in_ECX[2] = (float)fVar2;
  in_ECX[3] = param_2;
  FUN_0082d135();
  *(undefined1 *)(in_ECX + 7) = 0;
  FUN_0087e5e6();
  puVar1 = *(undefined4 **)(param_3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = (undefined4 *)*puVar1;
  }
  if (param_1 != puVar1) {
    local_8 = 0xffffffff;
    do {
      local_14 = param_1[2];
      uStack_10 = param_1[3];
      uStack_c = param_1[4];
      FUN_0082cafc(in_ECX[5],&local_14);
      param_1 = (undefined4 *)*param_1;
    } while (param_1 != *(undefined4 **)(param_3 + 4));
  }
  if (in_ECX[6] != 0) {
    *(undefined4 *)(*(int *)(in_ECX[5] + 4) + 0x14) = param_4;
  }
  return;
}


