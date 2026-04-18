// Function: FUN_005090c0
// Address: 005090c0


void __fastcall FUN_005090c0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_009034a8);
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return;
  }
  iVar1 = (**(code **)(*param_1 + 8))(DAT_008dcbe0);
  if (iVar1 == 0) {
    return;
  }
  FUN_00508ea0(DAT_008dcd7c,DAT_008de478);
  return;
}


