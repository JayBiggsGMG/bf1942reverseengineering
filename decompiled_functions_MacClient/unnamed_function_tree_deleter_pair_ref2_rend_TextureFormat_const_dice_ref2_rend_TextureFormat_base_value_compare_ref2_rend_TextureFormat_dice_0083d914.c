/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>::clear
 * Entry: 0083d914
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::ref2::rend::TextureFormat const,
   dice::ref2::rend::TextureFormat>, std::__base_value_compare<dice::ref2::rend::TextureFormat,
   dice::ref2::rend::TextureFormat, std::less<dice::ref2::rend::TextureFormat> >,
   std::allocator<std::pair<dice::ref2::rend::TextureFormat const, dice::ref2::rend::TextureFormat>
   > >::clear() */

void __thiscall
std::
__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
::clear(__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
        *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref24rend13TextureFormatES4_ESt20__base_value_compareIS4_S4_St4lessIS4_EESaIS6_EE7destroyEPNSM_4nodeE
              ();
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
      **)(this + 8) = this + 4;
  }
  return;
}


