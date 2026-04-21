/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::play
 * Entry: 00060688
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::play() */

void __thiscall dice::ref2::world::SoundObject::play(SoundObject *this)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(this + 8);
      piVar1 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x10))();
    }
  }
  return;
}


