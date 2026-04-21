// Original: ~SmartPtr
// Cleaned: SmartPtr
// Address: 0x0816DB50


/* dice::ref2::SmartPtr<dice::ref2::IBase>::~SmartPtr() */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::IBase>::~SmartPtr(SmartPtr<dice::ref2::IBase> *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

