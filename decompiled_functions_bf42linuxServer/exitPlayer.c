// Original: exitPlayer
// Cleaned: exitPlayer
// Address: 0x081B6100


/* dice::ref2::world::FreeCamera::exitPlayer() */

undefined4 __thiscall dice::ref2::world::FreeCamera::exitPlayer(FreeCamera *this)

{
  if (*(int **)(this + 0x120) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x120) + 0x40))(*(undefined4 *)(this + 0x120),0,0xffffffff);
    *(undefined4 *)(this + 0x120) = 0;
  }
  return 0;
}

