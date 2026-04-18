// Function: FUN_00458e30
// Address: 00458e30


undefined4 __fastcall FUN_00458e30(int *param_1)

{
  undefined4 uVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  
  uVar1 = FUN_007f9720();
  uVar2 = (undefined3)((uint)uVar1 >> 8);
  if ((char)param_1[1] != '\0') {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0x1c))(1);
    }
    FUN_007fbb90();
    DAT_009733b0 = 1;
    WaitForSingleObject((HANDLE)param_1[0x12],0xffffffff);
    CloseHandle((HANDLE)param_1[0x12]);
    CloseHandle(DAT_00a8fcd4);
    FUN_005aaea0(param_1[0x12]);
    FUN_007fd050();
    thunk_FUN_006012e0();
    FUN_00601280();
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}


