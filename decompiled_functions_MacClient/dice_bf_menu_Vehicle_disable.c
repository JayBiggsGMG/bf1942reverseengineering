/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::disable
 * Entry: 0046b1c8
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::disable() */

void __thiscall dice::bf::menu::Vehicle::disable(Vehicle *this)

{
  this[0x2c] = (Vehicle)0x0;
  this[0x9d] = (Vehicle)0x0;
  VehicleAmmo::redrawAmmoIcon(*(VehicleAmmo **)(this + 8));
  *(undefined4 *)(*(int *)(this + 0xc) + 0x20) = 0;
  (**(code **)(**(int **)(this + 0x10) + 0x18))();
  (**(code **)(**(int **)(this + 0x14) + 0x18))();
  (**(code **)(**(int **)(hudManager + 0x24) + 0x14))(*(int **)(hudManager + 0x24));
  *(undefined4 *)(bfMenu + 0x470) = 0;
  *(undefined4 *)(bfMenu + 0x488) = 0;
  (**(code **)(**(int **)(this + 0x18) + 0x18))();
  *(float *)(*(int *)(this + 0x18) + 0x18) = 999.0;
  *(float *)(*(int *)(this + 0x18) + 0x1c) = 999.0;
  (**(code **)(**(int **)(this + 0x1c) + 0x18))();
  *(float *)(*(int *)(bfMenu + 0x4d0) + 0x118) = 0.0;
  return;
}


