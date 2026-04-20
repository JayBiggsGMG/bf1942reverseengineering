/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::setVelocity
 * Entry: 0022050c
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::setVelocity(dice::ref2::Vec3&) */

void __thiscall dice::mills::pc::Listener3d::setVelocity(Listener3d *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 4) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x24) = uVar1;
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 8);
    (**(code **)(**(int **)(this + 4) + 0x40))
              ((double)*(float *)(this + 0x20),(double)*(float *)(this + 0x24),
               (double)*(float *)(this + 0x28));
  }
  return;
}


