/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::setPosition
 * Entry: 002204a4
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::setPosition(dice::ref2::Vec3&) */

void __thiscall dice::mills::pc::Listener3d::setPosition(Listener3d *this,Vec3 *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 4) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x18) = uVar1;
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 8);
    (**(code **)(**(int **)(this + 4) + 0x38))
              ((double)*(float *)(this + 0x14),(double)*(float *)(this + 0x18),
               (double)*(float *)(this + 0x1c));
  }
  return;
}


