// Original: ~Wrapper
// Cleaned: Wrapper
// Address: 0x0835DAA0


/* dice::ref2::console::Wrapper::~Wrapper() */

void __thiscall dice::ref2::console::Wrapper::~Wrapper(Wrapper *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 4);
  *(undefined ***)this = &PTR__Wrapper_086ef1c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR__ConsoleObject_086c3968;
  operator_delete(this);
  return;
}

