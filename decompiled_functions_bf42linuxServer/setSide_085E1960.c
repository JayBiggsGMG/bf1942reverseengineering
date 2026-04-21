// Original: setSide
// Cleaned: setSide
// Address: 0x085E1960


/* dice::bf::ai::AIObjectSecondaryShared::setSide(int) */

void __regparm3 dice::bf::ai::AIObjectSecondaryShared::setSide(int param_1)

{
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (*(int *)(in_stack_00000004 + 8) != in_stack_00000008) {
    AIObjectShared::setSide(param_1);
    (**(code **)(**(int **)(in_stack_00000004 + 0x3c) + 0x24))
              (*(undefined4 *)(in_stack_00000004 + 0x3c));
  }
  return;
}

