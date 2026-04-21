/*
 * Program: Battlefield 1942
 * Function: dice::anim::BoneManager::~BoneManager
 * Entry: 008842c8
 * Naming: semantic
 */


/* dice::anim::BoneManager::~BoneManager() */

void __thiscall dice::anim::BoneManager::~BoneManager(BoneManager *this)

{
  std::string::~string((string *)(this + 0xc));
  std::__vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)this);
  return;
}


