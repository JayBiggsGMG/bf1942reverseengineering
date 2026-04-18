// Function: FUN_00480590
// Address: 00480590


undefined4 __fastcall FUN_00480590(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 5;
  }
  switch(*param_1) {
  default:
    return 0;
  case 1:
    uVar1 = FUN_00480270();
    return uVar1;
  case 2:
    uVar1 = FUN_0047f910();
    return uVar1;
  case 3:
    uVar1 = FUN_0047fc40();
    return uVar1;
  }
}


