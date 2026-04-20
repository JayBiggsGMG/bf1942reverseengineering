// Original: getRotation
// Cleaned: getRotation
// Address: 0x081B03F0


/* dice::ref2::world::BundleTemplate::getRotation(int) */

int dice::ref2::world::BundleTemplate::getRotation(int param_1)

{
  int in_stack_00000008;
  uint in_stack_0000000c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (((int)in_stack_0000000c < 0) ||
     ((uint)(*(int *)(in_stack_00000008 + 0x144) - *(int *)(in_stack_00000008 + 0x140) >> 2) <=
      in_stack_0000000c)) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    getRotation<float>((ref2 *)&local_1c,
                       (BaseMatrix4 *)
                       (*(int *)(*(int *)(in_stack_00000008 + 0x140) + in_stack_0000000c * 4) + 0xc)
                      );
    *(undefined4 *)param_1 = local_1c;
    *(undefined4 *)(param_1 + 4) = local_18;
    *(undefined4 *)(param_1 + 8) = local_14;
  }
  return param_1;
}

