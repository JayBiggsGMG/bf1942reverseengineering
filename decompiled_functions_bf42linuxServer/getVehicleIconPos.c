// Original: getVehicleIconPos
// Cleaned: getVehicleIconPos
// Address: 0x08322690


/* dice::ref2::world::PlayerControlObjectTemplate::getVehicleIconPos() */

void dice::ref2::world::PlayerControlObjectTemplate::getVehicleIconPos(void)

{
  undefined4 uVar1;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  uVar1 = *(undefined4 *)(in_stack_00000008 + 0x1d8);
  *in_stack_00000004 = *(undefined4 *)(in_stack_00000008 + 0x1d4);
  in_stack_00000004[1] = uVar1;
  return;
}

