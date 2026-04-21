// Original: setAbsolutePosition
// Cleaned: setAbsolutePosition
// Address: 0x0819CC50


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition(dice::ref2::Pos3
   const&) */

void __regparm1
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::setAbsolutePosition(Pos3 *param_1)

{
  int *in_stack_00000004;
  int *in_stack_00000008;
  
  in_stack_00000004[0x29] = *in_stack_00000008;
  in_stack_00000004[0x2a] = in_stack_00000008[1];
  in_stack_00000004[0x2b] = in_stack_00000008[2];
  (**(code **)(*in_stack_00000004 + 0x2c))();
  return;
}

