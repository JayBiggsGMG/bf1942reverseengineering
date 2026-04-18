// Function: FUN_00678a20
// Address: 00678a20


uint __thiscall FUN_00678a20(int param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x50) >> (param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}


