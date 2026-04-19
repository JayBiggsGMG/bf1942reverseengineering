// Function: FUN_00737d40
// Address: 00737d40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00737d40(int param_1)

{
  float *pfVar1;
  int local_8;
  undefined1 local_4 [4];
  
  local_8 = **(int **)(param_1 + 0xfc);
  if ((int *)local_8 != *(int **)(param_1 + 0xfc)) {
    do {
      pfVar1 = *(float **)(local_8 + 0x10);
      if (*(float *)(param_1 + 8) <= *pfVar1 + _DAT_008dbe18) {
        FUN_00736f90(pfVar1 + 1);
        FUN_00742f70();
      }
      else {
        FUN_0045bb60(pfVar1);
        local_8 = FUN_008014c0(local_4,local_8);
        local_8 = *(int *)local_8;
      }
    } while (local_8 != *(int *)(param_1 + 0xfc));
  }
  return;
}


