/*
 * Program: BF1942_r.exe
 * Function: FUN_00834795
 * Entry: 00834795
 * Naming: address-based
 */


void FUN_00834795(int param_1)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(int *)(in_ECX + 0x20c) != param_1) {
    *(int *)(in_ECX + 0x20c) = param_1;
    fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    *(float *)(in_ECX + 0x210) = (float)fVar1;
    FUN_008ad560(param_1);
    *(undefined1 *)(*(int *)(in_ECX + 0x17c) + 0x50) = 0;
    FUN_008a781b(*(undefined4 *)(in_ECX + 0x18));
  }
  return;
}


