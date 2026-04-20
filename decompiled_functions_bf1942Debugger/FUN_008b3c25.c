/*
 * Program: BF1942_r.exe
 * Function: FUN_008b3c25
 * Entry: 008b3c25
 * Naming: address-based
 */


void FUN_008b3c25(float param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  float10 fVar1;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_LAB_00bb14cc;
  fVar1 = (float10)(**(code **)(*DAT_00d35240 + 4))();
  in_ECX[3] = param_1;
  in_ECX[2] = (float)(fVar1 + (float10)param_1);
  *(undefined1 *)(in_ECX + 4) = param_3;
  *(undefined1 *)((int)in_ECX + 0x11) = param_2;
  return;
}


