// Original: queryComponent
// Cleaned: queryComponent
// Address: 0x0816C4A0


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::queryComponent(unsigned
   int, unsigned int) */

void __regparm1
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::queryComponent
          (uint param_1,uint param_2)

{
  int *piVar1;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  
  if ((in_stack_00000008 == IID_IPhysicsNode) &&
     (piVar1 = *(int **)(param_2 + 0x60), piVar1 != (int *)0x0)) {
    if (in_stack_0000000c != in_stack_00000008) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    return;
  }
  BObject<dice::ref2::world::IPlayerObject>::queryComponent
            ((BObject<dice::ref2::world::IPlayerObject> *)param_2,in_stack_00000008,
             in_stack_0000000c);
  return;
}

