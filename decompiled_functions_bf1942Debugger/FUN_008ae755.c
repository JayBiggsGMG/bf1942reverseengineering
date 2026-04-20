/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae755
 * Entry: 008ae755
 * Naming: address-based
 */


void FUN_008ae755(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  float10 fVar3;
  
  in_ECX[2] = 0;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00bb0758;
  in_ECX[1] = param_1;
  in_ECX[6] = 0;
  fVar3 = (float10)FUN_008ae73a();
  in_ECX[5] = (float)fVar3;
  in_ECX[4] = 0x3f800000;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007f6940();
  in_ECX[2] = uVar2;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007f6940();
  in_ECX[3] = uVar2;
  FUN_008ae4c7();
  return;
}


