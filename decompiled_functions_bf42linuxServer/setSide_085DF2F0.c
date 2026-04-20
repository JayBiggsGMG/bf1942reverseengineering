// Original: setSide
// Cleaned: setSide
// Address: 0x085DF2F0


/* dice::bf::ai::AIObjectPrimaryShared::setSide(int) */

void __regparm1 dice::bf::ai::AIObjectPrimaryShared::setSide(int param_1)

{
  undefined4 *puVar1;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (*(int *)(in_stack_00000004 + 8) != in_stack_00000008) {
    AIObjectShared::setSide(param_1);
    puVar1 = *(undefined4 **)(in_stack_00000004 + 0x3c);
    if (puVar1 != *(undefined4 **)(in_stack_00000004 + 0x40)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1);
        puVar1 = puVar1 + 1;
      } while (puVar1 != *(undefined4 **)(in_stack_00000004 + 0x40));
    }
  }
  return;
}

