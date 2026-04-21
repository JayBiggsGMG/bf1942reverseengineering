/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Ref2System::getLocaleString
 * Entry: 0033ff4c
 * Naming: semantic
 */


/* dice::ref2::menu::Ref2System::getLocaleString(unsigned int) */

void __thiscall dice::ref2::menu::Ref2System::getLocaleString(Ref2System *this,uint param_1)

{
  if (*(int **)(param_1 + 0x498) == (int *)0x0) {
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x498) + 0x10))();
  }
  return;
}


