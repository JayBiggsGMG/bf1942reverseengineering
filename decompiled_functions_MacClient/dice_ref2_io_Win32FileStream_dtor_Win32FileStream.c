/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileStream::~Win32FileStream
 * Entry: 0028c12c
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileStream::~Win32FileStream() */

void __thiscall dice::ref2::io::Win32FileStream::~Win32FileStream(Win32FileStream *this)

{
  *(undefined ***)this = &PTR_addRef_0091a9d0;
  *(undefined ***)(this + 4) = &PTR_addRef_0091aa1c;
  close(this);
  (**(code **)(**(int **)(this + 0x30) + 4))();
  std::string::~string((string *)(this + 0x1c));
  return;
}


