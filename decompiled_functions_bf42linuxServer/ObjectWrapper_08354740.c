// Original: ~ObjectWrapper
// Cleaned: ObjectWrapper
// Address: 0x08354740


/* dice::ref2::console::ObjectWrapper::~ObjectWrapper() */

void __thiscall dice::ref2::console::ObjectWrapper::~ObjectWrapper(ObjectWrapper *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x10);
  *(undefined ***)this = &PTR__ObjectWrapper_086ef168;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined ***)this = &PTR__Object_086ef128;
  operator_delete(this);
  return;
}

