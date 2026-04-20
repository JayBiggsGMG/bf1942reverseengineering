// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x08068700


/* dice::ref2::world::setTransformation(dice::ref2::world::IObject*, dice::ref2::Mat4 const&) */

void __regparm3 dice::ref2::world::setTransformation(IObject *param_1,Mat4 *param_2)

{
  int *piVar1;
  int *in_stack_00000004;
  
  piVar1 = (int *)0x0;
  if (in_stack_00000004 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*in_stack_00000004 + 8))();
  }
  if ((piVar1 == (int *)0x0) || (piVar1[0x14] == 0)) {
    (**(code **)(*in_stack_00000004 + 0x44))();
  }
  else {
    (**(code **)(*piVar1 + 0x78))(piVar1);
  }
  return;
}

