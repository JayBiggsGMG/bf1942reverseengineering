// Function: FUN_00740790
// Address: 00740790


uint __thiscall FUN_00740790(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xf4) | 1 << (param_2 & 0x1f);
  *(uint *)(param_1 + 0xf4) = uVar1;
  return uVar1;
}


