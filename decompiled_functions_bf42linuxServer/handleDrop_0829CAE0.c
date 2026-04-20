// Original: handleDrop
// Cleaned: handleDrop
// Address: 0x0829CAE0


/* dice::ref2::world::Item::handleDrop(dice::ref2::world::IPlayer*,
   dice::ref2::world::IPlayerObject*) */

void __regparm1 dice::ref2::world::Item::handleDrop(IPlayer *param_1,IPlayerObject *param_2)

{
  int *piVar1;
  int *in_stack_0000000c;
  
  (**(code **)(*(int *)param_2 + 0xec))(param_2,0xffffffff,param_1,param_1);
  piVar1 = (int *)0x0;
  if (in_stack_0000000c != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*in_stack_0000000c + 8))();
  }
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_2);
  return;
}

