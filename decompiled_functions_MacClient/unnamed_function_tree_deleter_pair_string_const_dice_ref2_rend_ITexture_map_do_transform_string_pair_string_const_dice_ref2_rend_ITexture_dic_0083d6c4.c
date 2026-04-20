/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>::clear
 * Entry: 0083d6c4
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<std::string const, dice::ref2::rend::ITexture*>,
   std::__map_do_transform<std::string, std::pair<std::string const, dice::ref2::rend::ITexture*>,
   dice::ref2::rend::NoCaseStringCompare, std::allocator<std::__map_do_transform>,
   (__bool8)0>::value_compare, std::allocator<std::__map_do_transform> >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
::clear(__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKSsPN4dice4ref24rend8ITextureEENSt18__map_do_transformISsS7_NS4_19NoCaseStringCompareESaIS8_ELu7__bool80EE13value_compareESaIS8_EE7destroyEPNSP_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<std::string_const,dice::ref2::rend::ITexture*>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::rend::ITexture*>,dice::ref2::rend::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
      **)(this + 8) = this + 4;
  }
  return;
}


