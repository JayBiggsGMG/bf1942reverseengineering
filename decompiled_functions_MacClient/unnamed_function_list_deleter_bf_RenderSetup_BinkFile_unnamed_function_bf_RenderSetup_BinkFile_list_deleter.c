/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>::__list_deleter
 * Entry: 008c6c50
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::RenderSetup::BinkFile,
   std::allocator<dice::bf::RenderSetup::BinkFile> >::__list_deleter() */

void __thiscall
std::__list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
::__list_deleter(__list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
                 *this)

{
  __list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::bf::RenderSetup::BinkFile,std::allocator<dice::bf::RenderSetup::BinkFile>>
    **)p_Var1 = p_Var1;
  return;
}


