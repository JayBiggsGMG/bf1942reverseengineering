/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::charKerning
 * Entry: 0033e770
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::charKerning(int, int, int) */

void __thiscall
dice::ref2::menu::Ref2System::charKerning(Ref2System *this,int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    (**(code **)(**(int **)(*(int *)(this + 0x60) + 0x18) + 0x14))
              (*(int **)(*(int *)(this + 0x60) + 0x18),param_1,param_2);
  }
  else {
    (**(code **)(*(int *)param_3 + 0x14))(param_3);
  }
  return;
}


