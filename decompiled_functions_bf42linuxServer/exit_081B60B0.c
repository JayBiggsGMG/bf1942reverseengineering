// Original: exit
// Cleaned: exit
// Address: 0x081B60B0


/* dice::ref2::world::FreeCamera::exit(bool) */

void dice::ref2::world::FreeCamera::exit(int __status)

{
  if (*(int **)(__status + 0x120) != (int *)0x0) {
    (**(code **)(**(int **)(__status + 0x120) + 0x40))
              (*(undefined4 *)(__status + 0x120),0,0xffffffff);
    *(undefined4 *)(__status + 0x120) = 0;
    *(undefined4 *)(__status + 0x148) = 0;
  }
  return;
}

