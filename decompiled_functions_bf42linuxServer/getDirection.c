// Original: getDirection
// Cleaned: getDirection
// Address: 0x08550DE0


/* dice::bf::ai::BAPATurnTowardsDirection::getDirection(bool&) */

void dice::bf::ai::BAPATurnTowardsDirection::getDirection(bool *param_1)

{
  int in_stack_00000008;
  undefined1 *in_stack_0000000c;
  
  *in_stack_0000000c = 1;
  *(undefined4 *)param_1 = *(undefined4 *)(in_stack_00000008 + 0x34);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_stack_00000008 + 0x38);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_stack_00000008 + 0x3c);
  return;
}

