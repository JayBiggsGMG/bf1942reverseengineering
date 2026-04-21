/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::setTexturePreLoadPath
 * Entry: 0022fca4
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::setTexturePreLoadPath(std::string const&) */

void __thiscall
dice::ref2::rend::TextureManager::setTexturePreLoadPath(TextureManager *this,string *param_1)

{
  std::string::assign((string *)(this + 0x58),param_1);
  return;
}


