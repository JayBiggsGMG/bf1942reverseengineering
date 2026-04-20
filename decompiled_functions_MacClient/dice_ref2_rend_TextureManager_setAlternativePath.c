/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TextureManager::setAlternativePath
 * Entry: 0083d104
 * Naming: semantic
 */


/* dice::ref2::rend::TextureManager::setAlternativePath(std::string const&) */

void __thiscall
dice::ref2::rend::TextureManager::setAlternativePath(TextureManager *this,string *param_1)

{
  undefined1 auStack_10 [4];
  TextureManager *local_c [3];
  
  if (this[0x54] == (TextureManager)0x0) {
    local_c[0] = this + 0x4c;
    __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
              (auStack_10,(longlong)(int)this + 0x48,local_c,param_1);
  }
  return;
}


