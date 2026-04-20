/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::addMessageHandler
 * Entry: 002212bc
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::addMessageHandler(long (*)(HWND__*, unsigned int, unsigned int,
   long)) */

void __thiscall
dice::ref2::rend::Win32Window::addMessageHandler
          (Win32Window *this,_func_long_HWND___ptr_uint_uint_long *param_1)

{
  _func_long_HWND___ptr_uint_uint_long *p_Stack0000001c;
  undefined1 auStack_10 [4];
  Win32Window *local_c [3];
  
  local_c[0] = this + 0xc;
  p_Stack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,(longlong)(int)this + 8,local_c,&stack0x0000001c);
  return;
}


