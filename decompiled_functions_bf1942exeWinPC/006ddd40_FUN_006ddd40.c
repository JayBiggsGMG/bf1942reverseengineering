// Function: FUN_006ddd40
// Address: 006ddd40


undefined4 __fastcall FUN_006ddd40(int param_1)

{
  undefined4 *puVar1;
  
  (**(code **)(**(int **)(param_1 + 8) + 0xc))();
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("LoadSinglePlayer");
    *puVar1 = &PTR_FUN_009248a8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006ddbe0;
  }
  thunk_FUN_007ebab0(puVar1,0);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_007f2f50("StartSinglePlayer");
    *puVar1 = &PTR_FUN_009248a8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006ddc50;
  }
  thunk_FUN_007ebab0(puVar1,0);
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_007f2f50("CancelSinglePlayer");
    *puVar1 = &PTR_FUN_009248a8;
    puVar1[2] = param_1;
    puVar1[3] = &LAB_006ddcd0;
    thunk_FUN_007ebab0(puVar1,0);
    return 1;
  }
  thunk_FUN_007ebab0(0,0);
  return 1;
}


