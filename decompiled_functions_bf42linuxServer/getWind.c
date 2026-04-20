// Original: getWind
// Cleaned: getWind
// Address: 0x08258F70


/* dice::ref2::world::BasicPhysicsSystem::getWind() */

void dice::ref2::world::BasicPhysicsSystem::getWind(void)

{
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  *in_stack_00000004 = *(undefined4 *)(in_stack_00000008 + 0xc);
  in_stack_00000004[1] = *(undefined4 *)(in_stack_00000008 + 0x10);
  in_stack_00000004[2] = *(undefined4 *)(in_stack_00000008 + 0x14);
  return;
}

