// Original: SmartPtr
// Cleaned: SmartPtr
// Address: 0x0816DB70


/* dice::ref2::SmartPtr<dice::ref2::IBase>::SmartPtr(dice::ref2::SmartPtr<dice::ref2::IBase> const&)
    */

void __thiscall
dice::ref2::SmartPtr<dice::ref2::IBase>::SmartPtr
          (SmartPtr<dice::ref2::IBase> *this,SmartPtr *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}

