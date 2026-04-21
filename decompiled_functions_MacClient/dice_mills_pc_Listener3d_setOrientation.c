/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::setOrientation
 * Entry: 0022041c
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::setOrientation(dice::ref2::Vec3&, dice::ref2::Vec3&) */

void __thiscall
dice::mills::pc::Listener3d::setOrientation(Listener3d *this,Vec3 *param_1,Vec3 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 4) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x30) = uVar1;
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 8);
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x3c) = uVar1;
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_2 + 8);
    (**(code **)(**(int **)(this + 4) + 0x34))
              ((double)*(float *)param_1,(double)*(float *)(param_1 + 4),
               (double)*(float *)(param_1 + 8),(double)*(float *)param_2,
               (double)*(float *)(param_2 + 4),(double)*(float *)(param_2 + 8));
  }
  return;
}


