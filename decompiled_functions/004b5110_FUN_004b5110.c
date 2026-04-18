// Function: FUN_004b5110
// Address: 004b5110


void __thiscall
FUN_004b5110(undefined1 *param_1,float param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  float10 fVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_5;
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  FUN_00488390(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4));
  *(int *)(*(int *)(param_1 + 0x18) + 4) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(int *)(*(int *)(param_1 + 0x18) + 8) = *(int *)(param_1 + 0x18);
  *param_1 = 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x40) = param_6;
  fVar1 = (float10)FUN_00581960();
  *(float *)(param_1 + 4) = (float)(fVar1 + (float10)param_2);
  return;
}


