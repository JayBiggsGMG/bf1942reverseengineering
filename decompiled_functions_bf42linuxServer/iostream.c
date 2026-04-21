// Original: ~iostream
// Cleaned: iostream
// Address: 0x080573A0


/* std::iostream::~iostream() */

void __thiscall std::iostream::~iostream(iostream *this)

{
  int iVar1;
  int *in_stack_00000008;
  
  iVar1 = *in_stack_00000008;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_stack_00000008[5];
  *(int *)(this + 8) = in_stack_00000008[6];
  iVar1 = in_stack_00000008[3];
  *(int *)(this + 8) = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc) + 8) = in_stack_00000008[4];
  iVar1 = in_stack_00000008[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_stack_00000008[2];
  *(undefined4 *)(this + 4) = 0;
  return;
}

