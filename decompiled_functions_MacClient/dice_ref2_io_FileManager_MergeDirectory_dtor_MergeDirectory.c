/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::MergeDirectory::~MergeDirectory
 * Entry: 00288314
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::MergeDirectory::~MergeDirectory() */

void __thiscall dice::ref2::io::FileManager::MergeDirectory::~MergeDirectory(MergeDirectory *this)

{
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0xc));
  std::string::~string((string *)this);
  return;
}


