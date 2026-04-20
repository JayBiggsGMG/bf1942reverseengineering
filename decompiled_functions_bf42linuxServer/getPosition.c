// Original: getPosition
// Cleaned: getPosition
// Address: 0x081B0460


/* dice::ref2::world::BundleTemplate::getPosition(int) */

int dice::ref2::world::BundleTemplate::getPosition(int param_1)

{
  int iVar1;
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if (((int)in_stack_0000000c < 0) ||
     ((uint)(*(int *)(in_stack_00000008 + 0x144) - *(int *)(in_stack_00000008 + 0x140) >> 2) <=
      in_stack_0000000c)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(in_stack_00000008 + 0x140) + in_stack_0000000c * 4);
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0x3c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 0x44);
  }
  return param_1;
}

