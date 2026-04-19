// Function: FUN_00409a10
// Address: 00409a10


undefined4 * __fastcall FUN_00409a10(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[0xf] = 0x400;
  uVar1 = FUN_0045baf0(0x400);
  param_1[0x10] = uVar1;
  *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)(DAT_00971eac + 0x725);
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *(undefined1 *)((int)param_1 + 0x46) = 0;
  return param_1;
}


