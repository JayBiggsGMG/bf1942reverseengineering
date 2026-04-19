// Function: FUN_007bc320
// Address: 007bc320


void __thiscall FUN_007bc320(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  
  uVar1 = FUN_00804af0();
  *param_2 = uVar1;
  uVar1 = FUN_00804af0();
  *param_3 = uVar1;
  uVar1 = FUN_00804af0();
  *param_4 = uVar1;
  uVar1 = FUN_00804af0();
  *param_5 = uVar1;
  *param_2 = *param_2 & ((int)*param_2 < 0) - 1;
  *param_3 = *param_3 & ((int)*param_3 < 0) - 1;
  *param_4 = *param_4 & ((int)*param_4 < 0) - 1;
  *param_5 = *param_5 & ((int)*param_5 < 0) - 1;
  uVar1 = *param_2;
  if (*(int *)(param_1 + 8) <= (int)uVar1) {
    uVar1 = *(int *)(param_1 + 8) - 1;
  }
  *param_2 = uVar1;
  uVar1 = *param_3;
  if (*(int *)(param_1 + 8) <= (int)uVar1) {
    uVar1 = *(int *)(param_1 + 8) - 1;
  }
  *param_3 = uVar1;
  uVar1 = *param_4;
  if (*(int *)(param_1 + 0xc) <= (int)uVar1) {
    uVar1 = *(int *)(param_1 + 0xc) - 1;
  }
  *param_4 = uVar1;
  uVar1 = *param_5;
  if (*(int *)(param_1 + 0xc) <= (int)uVar1) {
    uVar1 = *(int *)(param_1 + 0xc) - 1;
  }
  *param_5 = uVar1;
  return;
}


