// Original: setPosition
// Cleaned: setPosition
// Address: 0x085E03D0


/* dice::bf::ai::AIObjectReal::setPosition(dice::ref2::Pos3 const&, int) */

bool __regparm1 dice::bf::ai::AIObjectReal::setPosition(Pos3 *param_1,int param_2)

{
  bool bVar1;
  int in_stack_0000000c;
  
  bVar1 = in_stack_0000000c == *(int *)(param_2 + 8);
  if (bVar1) {
    (**(code **)(**(int **)(param_2 + 0x3c) + 0x3c))(*(undefined4 *)(param_2 + 0x3c));
  }
  return bVar1;
}

