// Function: FUN_0073c1c0
// Address: 0073c1c0


undefined4 __thiscall FUN_0073c1c0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x114) = *param_2;
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


