/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::enableSkipMipmaps
 * Entry: 0022ebf4
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::enableSkipMipmaps(__bool8) */

TextureManager __thiscall
dice::ref2::rend::TextureManager::enableSkipMipmaps(TextureManager *this,TextureManager param_2)

{
  TextureManager TVar1;
  
  TVar1 = this[0x38];
  this[0x38] = param_2;
  return TVar1;
}


