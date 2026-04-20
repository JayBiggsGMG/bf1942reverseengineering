/*
 * Program: BF1942_r.exe
 * Function: FUN_00937902
 * Entry: 00937902
 * Naming: address-based
 */


void FUN_00937902(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 4) == 0x32545844) || (*(int *)(in_ECX + 4) == 0x33545844)) {
    uVar1 = 0x41700000;
  }
  else {
    uVar1 = 0x437f0000;
  }
  *(undefined4 *)(in_ECX + 0x106c) = uVar1;
  *(float *)(in_ECX + 0x1070) = 1.0 / *(float *)(in_ECX + 0x106c);
  *(float *)(in_ECX + 0x1c) =
       (float)(int)ROUND(*(float *)(in_ECX + 0x1c) * 31.0 + 0.5) * 0.032258064;
  *(float *)(in_ECX + 0x20) =
       (float)(int)ROUND(*(float *)(in_ECX + 0x20) * 63.0 + 0.5) * 0.015873017;
  *(float *)(in_ECX + 0x24) =
       (float)(int)ROUND(*(float *)(in_ECX + 0x24) * 31.0 + 0.5) * 0.032258064;
  *(float *)(in_ECX + 0x28) =
       (float)(int)ROUND(*(float *)(in_ECX + 0x106c) * *(float *)(in_ECX + 0x28) + 0.5) *
       *(float *)(in_ECX + 0x1070);
  return;
}


