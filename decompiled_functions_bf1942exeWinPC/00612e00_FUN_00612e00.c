// Function: FUN_00612e00
// Address: 00612e00


void __thiscall FUN_00612e00(int param_1,float param_2,float param_3)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 5) = 1;
  uVar1 = 0;
  while ((*(int *)(param_1 + 0x150) != 0 &&
         (uVar1 < (uint)((*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150)) / 0xc)))) {
    if (uVar1 == 0) {
      uVar1 = 1;
      *(float *)(*(int *)(param_1 + 0x150) + 4) =
           param_2 + *(float *)(*(int *)(param_1 + 0x150) + 4);
    }
    else {
      if (uVar1 == 1) {
        *(float *)(*(int *)(param_1 + 0x150) + 0x10) =
             param_3 + *(float *)(*(int *)(param_1 + 0x150) + 0x10);
      }
      uVar1 = uVar1 + 1;
    }
  }
  return;
}


