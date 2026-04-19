// Function: FUN_00656410
// Address: 00656410


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00656410(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = DAT_00959e6c;
  uVar2 = _DAT_00959e5c;
  *(undefined4 *)(param_1 + 0x20) = 0;
  fVar1 = fVar1 * _DAT_00916bb0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(float *)(param_1 + 0x30) = fVar1;
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}


