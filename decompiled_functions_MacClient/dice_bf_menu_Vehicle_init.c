/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::init
 * Entry: 0046930c
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::init(dice::ref2::menu::Ref2System*) */

void __thiscall dice::bf::menu::Vehicle::init(Vehicle *this,Ref2System *param_1)

{
  *(Ref2System **)(this + 4) = param_1;
  (**(code **)(**(int **)(this + 0x14) + 8))();
  (**(code **)(**(int **)(this + 0x18) + 8))(*(int **)(this + 0x18),param_1);
  (**(code **)(**(int **)(this + 0x1c) + 8))(*(int **)(this + 0x1c),param_1);
  return;
}


