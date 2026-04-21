// Original: handlePlayerInput
// Cleaned: handlePlayerInput
// Address: 0x0831F970


/* dice::ref2::world::PlayerControlObject::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void __regparm2
dice::ref2::world::PlayerControlObject::handlePlayerInput
          (IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  undefined4 *puVar1;
  PlayerInput *extraout_EDX;
  PlayerInput *extraout_EDX_00;
  undefined4 in_stack_00000008;
  int *local_2c;
  
  if (*(int **)((int)param_3 + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_3 + 0x128) + 0x98))(*(undefined4 *)((int)param_3 + 0x128));
    param_2 = extraout_EDX_00;
  }
  if (*(char *)((int)param_3 + 0xed) == '\0') {
    puVar1 = *(undefined4 **)((int)param_3 + 0x154);
    if (puVar1 != *(undefined4 **)((int)param_3 + 0x158)) {
      do {
        (**(code **)(*(int *)*puVar1 + 0x128))((int *)*puVar1,0,param_2,param_2);
        puVar1 = puVar1 + 1;
        param_2 = extraout_EDX;
      } while (puVar1 != *(undefined4 **)((int)param_3 + 0x158));
    }
    local_2c = (int *)**(int **)((int)param_3 + 0x14c);
    if (local_2c != *(int **)((int)param_3 + 0x14c)) {
      do {
        (**(code **)(*(int *)local_2c[2] + 0x98))((int *)local_2c[2],in_stack_00000008);
        local_2c = (int *)*local_2c;
      } while (local_2c != (int *)*(int *)((int)param_3 + 0x14c));
    }
  }
  return;
}

