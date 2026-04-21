// Original: handleInput
// Cleaned: handleInput
// Address: 0x08266BF0


/* dice::ref2::world::Player::handleInput(dice::ref2::io::PlayerInput const&, float) */

void __regparm1 dice::ref2::world::Player::handleInput(PlayerInput *param_1,float param_2)

{
  if (*(int **)((int)param_2 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_2 + 0x18) + 0x98))
              (*(undefined4 *)((int)param_2 + 0x18),param_2);
  }
  return;
}

