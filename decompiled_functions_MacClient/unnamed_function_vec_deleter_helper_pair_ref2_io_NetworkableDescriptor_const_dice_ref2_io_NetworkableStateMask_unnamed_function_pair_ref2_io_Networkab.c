/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>::~__vec_deleter_helper
 * Entry: 0088f914
 * Naming: semantic
 */


/* std::__vec_deleter_helper<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
::~__vec_deleter_helper
          (__vec_deleter_helper<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
           *this)

{
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
  ::~__vec_deleter((__vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                    *)this);
  return;
}


