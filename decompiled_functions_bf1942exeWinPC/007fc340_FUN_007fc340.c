// Function: FUN_007fc340
// Address: 007fc340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007fc340(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    if (DAT_00a8fdbc == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = DAT_00a8fdc0 - DAT_00a8fdbc >> 2;
    }
    if (uVar1 < uVar2) {
      (**(code **)(**(int **)(DAT_00a8fdbc + uVar1 * 4) + 0x18))(param_1[1]);
    }
    FUN_007fe7f0();
    _DAT_00a8fda0 = 0;
    DAT_00a8fd98 = 0;
  }
  return;
}


