// Function: FUN_004b4fb0
// Address: 004b4fb0


uint * __thiscall FUN_004b4fb0(uint *param_1,int param_2)

{
  uint uVar1;
  
  *param_1 = (uint)*(byte *)(param_2 + 0x10);
  param_1[1] = (uint)*(byte *)(param_2 + 0xc);
  param_1[2] = (uint)*(byte *)(param_2 + 0xd);
  param_1[3] = (uint)*(byte *)(param_2 + 0xe);
  uVar1 = FUN_00804af0();
  param_1[4] = uVar1;
  param_1[5] = *(uint *)(param_2 + 0x15);
  param_1[6] = *(uint *)(param_2 + 0x19);
  param_1[7] = (uint)*(byte *)(param_2 + 0xf);
  return param_1;
}


