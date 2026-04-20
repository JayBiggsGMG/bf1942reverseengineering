// Original: setAbsoluteTransformation
// Cleaned: setAbsoluteTransformation
// Address: 0x0819CCA0


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation(dice::ref2::Mat4
   const&) */

void __regparm2
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsoluteTransformation
          (Mat4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_stack_00000004;
  int *in_stack_00000008;
  
  piVar2 = in_stack_00000004 + 0x1d;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *in_stack_00000008;
    in_stack_00000008 = in_stack_00000008 + 1;
    piVar2 = piVar2 + 1;
  }
  (**(code **)(*in_stack_00000004 + 0x2c))();
  return;
}

