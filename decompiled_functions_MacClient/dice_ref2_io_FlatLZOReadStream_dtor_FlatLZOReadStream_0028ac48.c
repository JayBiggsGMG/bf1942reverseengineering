/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::~FlatLZOReadStream
 * Entry: 0028ac48
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::~FlatLZOReadStream() */

void __thiscall dice::ref2::io::FlatLZOReadStream::~FlatLZOReadStream(FlatLZOReadStream *this)

{
  *(undefined ***)this = &PTR_addRef_0091a780;
  FlatArchive::decStreamCount(*(FlatArchive **)(this + 0x3c));
  (**(code **)(**(int **)(this + 0x3c) + 4))();
  std::string::~string((string *)(this + 0x44));
  std::__vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)(this + 0x30));
  std::__vec_deleter<char,std::allocator<char>>::~__vec_deleter
            ((__vec_deleter<char,std::allocator<char>> *)(this + 0x24));
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x14));
  std::
  __vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FlatArchive::LZOBlockEntry,std::allocator<dice::ref2::io::FlatArchive::LZOBlockEntry>>
                    *)(this + 8));
  operator_delete(this);
  return;
}


