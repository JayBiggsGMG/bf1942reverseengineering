/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::close
 * Entry: 00221268
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::close() */

void __thiscall dice::ref2::rend::Win32Window::close(Win32Window *this)

{
  if (*(int *)(this + 0x14) != 0) {
    _PostQuitMessage(0);
    _DestroyWindow(*(undefined4 *)(this + 0x14));
    *(undefined4 *)(this + 0x14) = 0;
  }
  return;
}


