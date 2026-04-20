/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate
 * Entry: 00826df0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate() */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::~PlayerControlObjectTemplate
          (PlayerControlObjectTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_009084c0;
  *(undefined ***)(this + 4) = &PTR_addRef_00908520;
  *(undefined ***)(this + 0x178) = &PTR_addRef_0090857c;
  *(undefined ***)(this + 400) = &PTR_addRef_009086c4;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x25c));
  std::string::~string((string *)(this + 0x248));
  std::string::~string((string *)(this + 0x228));
  std::string::~string((string *)(this + 0x21c));
  std::string::~string((string *)(this + 0x204));
  std::string::~string((string *)(this + 500));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  return;
}


