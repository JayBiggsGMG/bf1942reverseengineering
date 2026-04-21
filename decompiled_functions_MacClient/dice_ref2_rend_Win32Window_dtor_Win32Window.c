/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::~Win32Window
 * Entry: 00220ed0
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::~Win32Window() */

void __thiscall dice::ref2::rend::Win32Window::~Win32Window(Win32Window *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Win32Window *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_00914088;
  if (*(int *)(this + 0x14) != 0) {
    _ShowWindow_Win32(*(int *)(this + 0x14),0);
    (**(code **)(*(int *)this + 0x28))((longlong)(int)this);
  }
  win32Window = 0;
  std::string::~string((string *)(this + 0x18));
  local_18[0] = this + 0xc;
  local_1c = *(undefined4 *)(this + 0x10);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_20,(longlong)(int)this + 8,&local_1c,local_18);
  return;
}


