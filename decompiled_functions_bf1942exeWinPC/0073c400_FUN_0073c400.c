// Function: FUN_0073c400
// Address: 0073c400


uint __thiscall FUN_0073c400(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x17c) | 1 << (param_2 & 0x1f);
  *(uint *)(param_1 + 0x17c) = uVar1;
  return uVar1;
}


