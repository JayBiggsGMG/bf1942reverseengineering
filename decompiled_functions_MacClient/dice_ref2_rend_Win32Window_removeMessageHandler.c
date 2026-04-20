/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::Win32Window::removeMessageHandler
 * Entry: 002212fc
 * Naming: semantic
 */


/* dice::ref2::rend::Win32Window::removeMessageHandler(long (*)(HWND__*, unsigned int, unsigned int,
   long)) */

void __thiscall
dice::ref2::rend::Win32Window::removeMessageHandler
          (Win32Window *this,_func_long_HWND___ptr_uint_uint_long *param_1)

{
  _func_long_HWND___ptr_uint_uint_long *p_Stack0000001c;
  undefined1 local_10;
  undefined4 local_8;
  
  local_8 = CONCAT13(local_10,local_8._1_3_);
  p_Stack0000001c = param_1;
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>
            ((longlong)(int)this + 8,local_8);
  return;
}


