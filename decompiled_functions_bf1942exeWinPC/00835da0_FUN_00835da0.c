// Function: FUN_00835da0
// Address: 00835da0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00835da0(int param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  FUN_00835e00();
  lVar1 = FUN_00835e30();
  *(double *)(param_1 + 0x28) = _DAT_008d1a60 / (double)lVar1;
  uVar2 = FUN_00835e40();
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar2 = FUN_00804af0();
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  FUN_00835d30();
  return param_1;
}


