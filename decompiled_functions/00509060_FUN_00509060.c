// Function: FUN_00509060
// Address: 00509060


void __fastcall FUN_00509060(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))(DAT_00903490,DAT_00903520);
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
  FUN_00508f60(DAT_008dcd7c,DAT_008de478);
  return;
}


