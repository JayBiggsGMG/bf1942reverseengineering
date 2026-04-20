/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::setVisible
 * Entry: 002215c4
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::setVisible(__bool8) */

void __thiscall dice::ref2::rend::Win32Window::setVisible(Win32Window *this,Win32Window param_2)

{
  this[0x2e] = param_2;
  if ((*(int *)(this + 0x14) != 0) &&
     (_ShowWindow_Win32(*(int *)(this + 0x14),
                        (int)(-(uint)(byte)this[0x2e] | (uint)(byte)this[0x2e]) >> 0x1f & 5),
     this[0x2e] != (Win32Window)0x0)) {
    _SetFocus(*(undefined4 *)(this + 0x14));
  }
  return;
}


