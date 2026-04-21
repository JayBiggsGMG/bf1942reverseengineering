// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x085E0400


/* dice::bf::ai::AIObjectReal::setTransformation(dice::ref2::Mat4 const&, int) */

bool __regparm1 dice::bf::ai::AIObjectReal::setTransformation(Mat4 *param_1,int param_2)

{
  bool bVar1;
  int in_stack_0000000c;
  
  bVar1 = in_stack_0000000c == *(int *)(param_2 + 8);
  if (bVar1) {
    (**(code **)(**(int **)(param_2 + 0x3c) + 0x44))(*(undefined4 *)(param_2 + 0x3c));
  }
  return bVar1;
}

