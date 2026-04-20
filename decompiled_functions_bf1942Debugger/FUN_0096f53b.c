/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f53b
 * Entry: 0096f53b
 * Naming: address-based
 */


void FUN_0096f53b(float param_1)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x24) != param_1) {
    if (param_1 < 0.001) {
      param_1 = 0.001;
    }
    fVar2 = (float10)FUN_00568702(param_1);
    *(float *)(in_ECX + 0x28) = (float)(fVar2 * (float10)1.442695);
    thunk_FUN_004a9194(0x40000000,(float)(fVar2 * (float10)1.442695));
    uVar1 = FUN_00921ea8();
    uVar1 = FUN_0096d23e(uVar1);
    *(float *)(in_ECX + 0x24) = param_1;
    *(undefined4 *)(in_ECX + 0x2c) = uVar1;
    param_1 = 1.4013e-45;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  }
  return;
}


