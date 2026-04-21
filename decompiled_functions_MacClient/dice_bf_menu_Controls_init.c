/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::init
 * Entry: 00479014
 * Naming: semantic
 */


/* dice::bf::menu::Controls::init(dice::ref2::menu::Ref2System*) */

void __thiscall dice::bf::menu::Controls::init(Controls *this,Ref2System *param_1)

{
  *(Ref2System **)(this + 4) = param_1;
  (**(code **)(**(int **)(this + 8) + 8))();
  (**(code **)**(undefined4 **)(this + 0xc))(*(undefined4 **)(this + 0xc),param_1);
  (**(code **)(**(int **)(this + 0x10) + 8))(*(int **)(this + 0x10),param_1);
  (**(code **)(**(int **)(this + 0x14) + 8))(*(int **)(this + 0x14),param_1);
  return;
}


