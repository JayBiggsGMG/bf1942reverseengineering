// Original: setSide
// Cleaned: setSide
// Address: 0x085E2330


/* dice::bf::ai::AIObjectShared::setSide(int) */

void __regparm1 dice::bf::ai::AIObjectShared::setSide(int param_1)

{
  int iVar1;
  int *in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000004[2] != in_stack_00000008) {
    in_stack_00000004[2] = in_stack_00000008;
    iVar1 = (**(code **)(*in_stack_00000004 + 0x98))();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0xc47a0000;
    }
  }
  return;
}

