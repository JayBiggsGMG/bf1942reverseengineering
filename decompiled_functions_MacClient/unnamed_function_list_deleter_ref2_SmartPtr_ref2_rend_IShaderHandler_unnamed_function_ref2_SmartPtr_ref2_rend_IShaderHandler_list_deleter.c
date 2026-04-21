/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>::__list_deleter
 * Entry: 0083fcfc
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler> > >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
::__list_deleter(__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
                 *this)

{
  __list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::IShaderHandler>>>
    **)p_Var1 = p_Var1;
  return;
}


