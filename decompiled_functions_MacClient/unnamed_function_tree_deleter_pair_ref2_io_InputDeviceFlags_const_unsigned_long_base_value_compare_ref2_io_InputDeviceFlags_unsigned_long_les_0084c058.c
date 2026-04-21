/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>::clear
 * Entry: 0084c058
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags const, unsigned long>,
   std::__base_value_compare<dice::ref2::io::InputDeviceFlags, unsigned long,
   std::less<dice::ref2::io::InputDeviceFlags> >,
   std::allocator<std::pair<dice::ref2::io::InputDeviceFlags const, unsigned long> > >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
::clear(__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref22io16InputDeviceFlagsEmESt20__base_value_compareIS4_mSt4lessIS4_EESaIS6_EE7destroyEPNSM_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>,std::__base_value_compare<dice::ref2::io::InputDeviceFlags,unsigned_long,std::less<dice::ref2::io::InputDeviceFlags>>,std::allocator<std::pair<dice::ref2::io::InputDeviceFlags_const,unsigned_long>>>
      **)(this + 8) = this + 4;
  }
  return;
}


