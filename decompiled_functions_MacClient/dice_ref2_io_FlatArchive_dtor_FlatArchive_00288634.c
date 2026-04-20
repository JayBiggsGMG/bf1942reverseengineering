/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatArchive::~FlatArchive
 * Entry: 00288634
 * Naming: semantic
 */


/* dice::ref2::io::FlatArchive::~FlatArchive() */

void __thiscall dice::ref2::io::FlatArchive::~FlatArchive(FlatArchive *this)

{
  *(undefined ***)this = &PTR_addRef_0091a828;
  (**(code **)(**(int **)(this + 8) + 4))();
  std::
  __vec_deleter<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::io::FlatArchive::File,std::allocator<dice::ref2::io::FlatArchive::File>>
                    *)(this + 0x38));
  std::
  __tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::~__tree_deleter((__tree_deleter<std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,std::__map_do_transform<std::string,std::pair<std::string_const,dice::ref2::io::FlatArchive::File>,dice::ref2::io::NoCaseStringCompare,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
                     *)(this + 0x2c));
  std::string::~string((string *)(this + 0x20));
  std::string::~string((string *)(this + 0x14));
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  if (*(int **)(this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc) + 4))();
  }
  operator_delete(this);
  return;
}


