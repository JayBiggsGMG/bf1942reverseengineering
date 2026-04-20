/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::create
 * Entry: 0083ad58
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::Win32Window::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  Win32Window *this;
  
  if (param_2 == (IBase *)0x0) {
    this = operator_new(0x30);
    if (this != (Win32Window *)0x0) {
      Win32Window(this);
    }
    lVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
    if (lVar1 == 0) {
      (**(code **)(*(int *)this + 4))(this);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


