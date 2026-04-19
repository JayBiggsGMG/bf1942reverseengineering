// Function: FUN_005ad010
// Address: 005ad010


undefined1 * __fastcall FUN_005ad010(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00804af0();
  param_1[2] = uVar1;
  uVar1 = FUN_00804af0();
  param_1[1] = uVar1;
  uVar1 = FUN_00804af0();
  *param_1 = uVar1;
  param_1[3] = 0xff;
  return param_1;
}


