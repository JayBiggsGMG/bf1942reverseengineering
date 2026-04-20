/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::release
 * Entry: 0083ade4
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::release() */

longlong __thiscall dice::ref2::rend::Win32Window::release(Win32Window *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (Win32Window *)0x0)) {
    ~Win32Window(this);
    operator_delete(this);
  }
  return lVar1;
}


