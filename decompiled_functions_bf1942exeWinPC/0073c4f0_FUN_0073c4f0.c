// Function: FUN_0073c4f0
// Address: 0073c4f0


undefined4 __thiscall FUN_0073c4f0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x84) = *param_2;
  *(undefined4 *)(param_1 + 0x88) = param_2[1];
  *(undefined4 *)(param_1 + 0x8c) = *param_2;
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x90) = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


