/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::setTransform
 * Entry: 00060768
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::setTransform(dice::ref2::Mat4*) */

void __thiscall dice::ref2::world::SoundObject::setTransform(SoundObject *this,Mat4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(this + 8);
      piVar2 != (int *)(*(int *)(this + 8) + *(int *)(this + 0xc) * 4); piVar2 = piVar2 + 1) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))(piVar1,param_1);
    }
  }
  return;
}


