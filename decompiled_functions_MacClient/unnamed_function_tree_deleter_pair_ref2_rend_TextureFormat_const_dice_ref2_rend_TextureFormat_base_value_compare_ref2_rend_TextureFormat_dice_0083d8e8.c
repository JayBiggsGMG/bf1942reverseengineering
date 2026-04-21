/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>::~__tree_deleter
 * Entry: 0083d8e8
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<dice::ref2::rend::TextureFormat const,
   dice::ref2::rend::TextureFormat>, std::__base_value_compare<dice::ref2::rend::TextureFormat,
   dice::ref2::rend::TextureFormat, std::less<dice::ref2::rend::TextureFormat> >,
   std::allocator<std::pair<dice::ref2::rend::TextureFormat const, dice::ref2::rend::TextureFormat>
   > >::~__tree_deleter() */

void __thiscall
std::
__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
::~__tree_deleter(__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
                  *this)

{
  if (*(int *)(this + 4) != 0) {
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref24rend13TextureFormatES4_ESt20__base_value_compareIS4_S4_St4lessIS4_EESaIS6_EE7destroyEPNSM_4nodeE
              ();
  }
  return;
}


