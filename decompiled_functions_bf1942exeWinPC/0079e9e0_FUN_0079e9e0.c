// Function: FUN_0079e9e0
// Address: 0079e9e0


void __fastcall FUN_0079e9e0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = &PTR_FUN_009399c4;
  if (0 < (int)param_1[1]) {
    do {
      FUN_0045bb60(*(undefined4 *)(param_1[2] + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[1]);
  }
  FUN_0045bb60(param_1[2]);
  FUN_00720000();
  return;
}


