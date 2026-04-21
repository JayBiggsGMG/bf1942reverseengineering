/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::fontHeight
 * Entry: 0033e7c4
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::fontHeight(int) */

void __thiscall dice::ref2::menu::Ref2System::fontHeight(Ref2System *this,int param_1)

{
  if (param_1 == 0) {
    (**(code **)(**(int **)(*(int *)(this + 0x60) + 0x18) + 0xc))();
  }
  else {
    (**(code **)(*(int *)param_1 + 0xc))(param_1);
  }
  return;
}


