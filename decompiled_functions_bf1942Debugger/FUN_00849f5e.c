/*
 * Program: BF1942_r.exe
 * Function: FUN_00849f5e
 * Entry: 00849f5e
 * Naming: address-based
 */


void FUN_00849f5e(int param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  
  thunk_FUN_00494ed3(param_1 << 2);
  uVar1 = FUN_007f6940();
  *in_ECX = uVar1;
  thunk_FUN_00494ed3(param_1 << 2);
  uVar1 = FUN_007f6940();
  in_ECX[1] = uVar1;
  pvVar2 = (void *)thunk_FUN_00494ed3(param_1 * 0xc);
  if (pvVar2 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar2,0xc,param_1,thunk_FUN_00431d84);
  }
  uVar1 = FUN_00849c68();
  in_ECX[2] = uVar1;
  pvVar2 = (void *)thunk_FUN_00494ed3(param_1 * 0xc);
  if (pvVar2 != (void *)0x0) {
    _vector_constructor_iterator_(pvVar2,0xc,param_1,thunk_FUN_00431d84);
  }
  uVar1 = FUN_00849c68();
  in_ECX[3] = uVar1;
  return;
}


