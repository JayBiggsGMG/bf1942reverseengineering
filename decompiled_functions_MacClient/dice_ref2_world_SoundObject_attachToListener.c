/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::attachToListener
 * Entry: 00060868
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::attachToListener(__bool8) */

void __thiscall
dice::ref2::world::SoundObject::attachToListener(SoundObject *this,undefined1 param_2)

{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(this + 8);
      piVar2 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar2 = piVar2 + 1) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
    }
  }
  return;
}


