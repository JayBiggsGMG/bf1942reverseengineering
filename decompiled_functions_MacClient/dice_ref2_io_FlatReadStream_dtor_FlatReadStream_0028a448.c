/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatReadStream::~FlatReadStream
 * Entry: 0028a448
 * Naming: semantic
 */


/* dice::ref2::io::FlatReadStream::~FlatReadStream() */

void __thiscall dice::ref2::io::FlatReadStream::~FlatReadStream(FlatReadStream *this)

{
  *(undefined ***)this = &PTR_addRef_0091a7c4;
  FlatArchive::decStreamCount(*(FlatArchive **)(this + 8));
  (**(code **)(**(int **)(this + 8) + 4))();
  std::string::~string((string *)(this + 0x10));
  operator_delete(this);
  return;
}


