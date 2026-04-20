// Original: getLengthInterval
// Cleaned: getLengthInterval
// Address: 0x083912B0


/* dice::ref2::geom::BSpline::getLengthInterval(int) const */

int dice::ref2::geom::BSpline::getLengthInterval(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  if (in_stack_0000000c == 0) {
    uVar1 = 0;
    iVar3 = *(int *)(in_stack_00000008 + 0x14);
  }
  else {
    iVar3 = *(int *)(in_stack_00000008 + 0x14);
    uVar1 = *(undefined4 *)(iVar3 + -4 + in_stack_0000000c * 4);
  }
  uVar2 = *(undefined4 *)(iVar3 + in_stack_0000000c * 4);
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return param_1;
}

