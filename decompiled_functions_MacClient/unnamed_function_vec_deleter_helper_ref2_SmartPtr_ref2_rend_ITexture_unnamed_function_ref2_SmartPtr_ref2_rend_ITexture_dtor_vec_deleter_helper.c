/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>::~__vec_deleter_helper
 * Entry: 0087c634
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,
   std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture> > >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
           *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(*(int *)this + *(int *)(this + 0xc) * 4);
  puVar2 = puVar1 + *(int *)(this + 4);
  while (puVar1 < puVar2) {
    puVar2 = puVar2 + -1;
    if ((int *)*puVar2 != (int *)0x0) {
      (**(code **)(*(int *)*puVar2 + 4))();
    }
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>,std::allocator<dice::ref2::SmartPtr<dice::ref2::rend::ITexture>>>
                    *)this);
  return;
}


