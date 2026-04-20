/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::Win32FileSystem
 * Entry: 0028cbe8
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::Win32FileSystem() */

void __thiscall dice::ref2::io::Win32FileSystem::Win32FileSystem(Win32FileSystem *this)

{
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096a810;
  *(undefined ***)this = &PTR_addRef_0091a954;
  *(undefined ***)(this + 4) = &PTR_addRef_0091a9b4;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  std::
  __deque_imp<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,(__bool8)0>
  ::__deque_imp((__deque_imp<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,(__bool8)0>
                 *)(this + 0x1c));
  std::
  __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
  ::__list_deleter((__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
                    *)(this + 0x34));
  std::string::string((string *)(this + 0x40),"");
  std::string::string((string *)(this + 0x4c),"");
  std::string::string((string *)(this + 0x58),"");
  std::string::string((string *)(this + 100),"");
  initThread();
  return;
}


