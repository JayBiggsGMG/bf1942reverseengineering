/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>::allocate
 * Entry: 0084b1c0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,
   std::allocator<dice::ref2::io::NetworkManager::DescDescriptor> >::allocate(unsigned long) */

void __thiscall
std::
__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
::allocate(__vec_deleter<dice::ref2::io::NetworkManager::DescDescriptor,std::allocator<dice::ref2::io::NetworkManager::DescDescriptor>>
           *this,ulong param_1)

{
  void *pvVar1;
  
  if (0xfffffff < param_1) {
    __vector_common<(__bool8)1>::throw_length_error();
  }
  pvVar1 = operator_new(param_1 << 4);
  if (pvVar1 == (void *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  *(void **)this = pvVar1;
  *(ulong *)(this + 8) = param_1;
  return;
}


