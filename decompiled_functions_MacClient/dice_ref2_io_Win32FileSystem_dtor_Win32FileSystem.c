/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::~Win32FileSystem
 * Entry: 0028ccc0
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::~Win32FileSystem() */

void __thiscall dice::ref2::io::Win32FileSystem::~Win32FileSystem(Win32FileSystem *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  Win32FileSystem *local_18 [6];
  
  *(undefined ***)this = &PTR_addRef_0091a954;
  *(undefined ***)(this + 4) = &PTR_addRef_0091a9b4;
  closeThread();
  std::string::~string((string *)(this + 100));
  std::string::~string((string *)(this + 0x58));
  std::string::~string((string *)(this + 0x4c));
  std::string::~string((string *)(this + 0x40));
  local_18[0] = this + 0x38;
  local_1c = *(undefined4 *)(this + 0x3c);
  std::
  __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
  ::erase(auStack_20,(longlong)(int)this + 0x34,&local_1c,local_18);
  std::
  __deque_deleter<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,(__bool8)0>
  ::~__deque_deleter((__deque_deleter<dice::ref2::io::Win32FileSystem::FileRequest,std::allocator<dice::ref2::io::Win32FileSystem::FileRequest>,(__bool8)0>
                      *)(this + 0x1c));
  return;
}


