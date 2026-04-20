// Original: exit
// Cleaned: exit
// Address: 0x081B6040


/* dice::ref2::world::FreeCamera::exit(dice::ref2::world::IPlayer*) */

void dice::ref2::world::FreeCamera::exit(int __status)

{
  if (*(int *)(__status + 0x120) != 0) {
    *(undefined4 *)(__status + 0x120) = 0;
  }
  return;
}

