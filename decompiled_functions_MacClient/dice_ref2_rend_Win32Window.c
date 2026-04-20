/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::Win32Window
 * Entry: 00220e20
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::Win32Window() */

void __thiscall dice::ref2::rend::Win32Window::Win32Window(Win32Window *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00969098;
  *(undefined ***)this = &PTR_addRef_00914088;
  *(undefined4 *)(this + 4) = 1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (Win32Window)0x0;
  this[0x2d] = (Win32Window)0x0;
  this[0x2e] = (Win32Window)0x1;
  this[0x2f] = (Win32Window)0x0;
  win32Window = this;
  return;
}


