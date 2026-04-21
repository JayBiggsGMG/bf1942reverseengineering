// Original: UnixFileSystem
// Cleaned: UnixFileSystem
// Address: 0x0845C490


/* dice::ref2::io::UnixFileSystem::UnixFileSystem() */

void __thiscall dice::ref2::io::UnixFileSystem::UnixFileSystem(UnixFileSystem *this)

{
  allocator local_1c [16];
  
  *(undefined ***)this = &PTR_addRef_086fb748;
  *(undefined ***)(this + 4) = &PTR_addRef_086fb7b0;
  *(undefined4 *)(this + 8) = 1;
  std::string::string((string *)(this + 0xc),"",local_1c);
  std::string::string((string *)(this + 0x10),"",local_1c);
  std::string::string((string *)(this + 0x14),"",local_1c);
  std::string::string((string *)(this + 0x18),"",local_1c);
  return;
}

