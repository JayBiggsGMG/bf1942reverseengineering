/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Listener3d::getOrientation
 * Entry: 0022058c
 * Naming: semantic
 */


/* dice::mills::pc::Listener3d::getOrientation(dice::ref2::Vec3&, dice::ref2::Vec3&) */

void __thiscall
dice::mills::pc::Listener3d::getOrientation(Listener3d *this,Vec3 *param_1,Vec3 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0x30);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x34);
  uVar1 = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)param_2 = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + 0x40);
  return;
}


