// Function: FUN_007249d0
// Address: 007249d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007249d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_00a89914 = 1 << ((byte)param_1 & 0x1f);
  DAT_00a89920 = param_1;
  _DAT_00a8991c = param_2;
  _DAT_00a89910 = 1 << ((byte)param_2 & 0x1f);
  DAT_00a8990c = 1 << ((byte)param_3 & 0x1f);
  DAT_00a89918 = param_3;
  _DAT_00a898f0 = _DAT_00a89910 + -1;
  DAT_00a89928 = DAT_00a89914 + -1;
  DAT_00a89924 = DAT_00a8990c + -1;
  return;
}


