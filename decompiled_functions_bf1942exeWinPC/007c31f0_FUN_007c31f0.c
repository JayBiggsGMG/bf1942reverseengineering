// Function: FUN_007c31f0
// Address: 007c31f0


void __fastcall FUN_007c31f0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = **(int **)(param_1 + 4);
  if ((int *)local_4 != *(int **)(param_1 + 4)) {
    do {
      iVar1 = *(int *)(local_4 + 0x10);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x14) != 0) {
          FUN_0045bb60(*(int *)(iVar1 + 0x14));
        }
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_0045bb60(*(int *)(iVar1 + 4));
        }
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        FUN_0045bb60(iVar1);
      }
      FUN_00742f70();
    } while (local_4 != *(int *)(param_1 + 4));
  }
  FUN_007bffe0(&local_4,**(undefined4 **)(param_1 + 4),*(undefined4 **)(param_1 + 4));
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


