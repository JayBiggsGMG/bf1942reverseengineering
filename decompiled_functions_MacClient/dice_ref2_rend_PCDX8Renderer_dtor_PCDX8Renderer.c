/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::~PCDX8Renderer
 * Entry: 00236040
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::~PCDX8Renderer() */

void __thiscall dice::ref2::rend::PCDX8Renderer::~PCDX8Renderer(PCDX8Renderer *this)

{
  *(undefined ***)this = &PTR_addRef_009146e8;
  std::string::~string((string *)(this + 0x134));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x10c));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x100));
  std::__vec_deleter<dice::ref2::rend::VIDEOMODE,std::allocator<dice::ref2::rend::VIDEOMODE>>::
  ~__vec_deleter((__vec_deleter<dice::ref2::rend::VIDEOMODE,std::allocator<dice::ref2::rend::VIDEOMODE>>
                  *)(this + 0x98));
  return;
}


