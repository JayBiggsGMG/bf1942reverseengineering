// Function: FUN_007b0b00
// Address: 007b0b00


void __thiscall
FUN_007b0b00(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float param_4,
            undefined1 param_5,undefined1 param_6)

{
  undefined4 uVar1;
  
  param_1[4] = param_4;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 5) = param_5;
  *(undefined1 *)((int)param_1 + 0x15) = param_6;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093b710;
  param_1[3] = 0xe0ad78ec;
  param_1[6] = *param_2;
  param_1[7] = param_2[1];
  uVar1 = param_2[2];
  param_1[4] = param_4 * param_4;
  param_1[8] = uVar1;
  return;
}


