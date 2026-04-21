/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::setConvertTextureFormat
 * Entry: 0022eb28
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::setConvertTextureFormat(dice::ref2::rend::TextureFormat,
   dice::ref2::rend::TextureFormat) */

void __thiscall
dice::ref2::rend::TextureManager::setConvertTextureFormat
          (TextureManager *this,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;
  undefined4 uStack0000001c;
  
  uStack0000001c = param_2;
  ppVar1 = std::
           __tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
           ::find_or_insert<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat>
                     ((__tree_deleter<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>,std::__base_value_compare<dice::ref2::rend::TextureFormat,dice::ref2::rend::TextureFormat,std::less<dice::ref2::rend::TextureFormat>>,std::allocator<std::pair<dice::ref2::rend::TextureFormat_const,dice::ref2::rend::TextureFormat>>>
                       *)(this + 100),(TextureFormat *)&stack0x0000001c);
  *(undefined4 *)(ppVar1 + 4) = param_3;
  return;
}


