/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::NullDRenderer::~NullDRenderer
 * Entry: 00245250
 * Naming: semantic
 */


/* dice::ref2::rend::NullDRenderer::~NullDRenderer() */

void __thiscall dice::ref2::rend::NullDRenderer::~NullDRenderer(NullDRenderer *this)

{
  *(undefined ***)this = &PTR_addRef_00914f5c;
  std::string::~string((string *)(this + 0x114));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xec));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xe0));
  return;
}


