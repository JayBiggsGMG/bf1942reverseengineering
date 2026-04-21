/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::enablePrecache
 * Entry: 0022ec04
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::enablePrecache(__bool8) */

TextureManager __thiscall
dice::ref2::rend::TextureManager::enablePrecache(TextureManager *this,TextureManager param_2)

{
  TextureManager TVar1;
  
  TVar1 = this[0x7c];
  this[0x7c] = param_2;
  return TVar1;
}


