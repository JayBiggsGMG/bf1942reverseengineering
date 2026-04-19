// Function: FUN_00485b50
// Address: 00485b50


undefined4 __fastcall FUN_00485b50(int param_1)

{
  int *piVar1;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  local_8 = *(undefined4 *)(param_1 + 0x60);
  piVar1 = (int *)FUN_007444a0(local_4,&local_8);
  if (*piVar1 == *(int *)(param_1 + 0x58)) {
    return 0;
  }
  return *(undefined4 *)(*piVar1 + 0x10);
}


