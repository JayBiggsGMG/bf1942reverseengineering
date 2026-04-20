/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::removeListener
 * Entry: 0028e3b4
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::removeListener(dice::ref2::io::IDirectoryChangeListener*) */

void __thiscall
dice::ref2::io::Win32FileSystem::removeListener
          (Win32FileSystem *this,IDirectoryChangeListener *param_1)

{
  undefined1 auStack_10 [4];
  Win32FileSystem *local_c [3];
  
  local_c[0] = *(Win32FileSystem **)(this + 0x3c);
  while( true ) {
    if (local_c[0] == this + 0x38) {
      return;
    }
    if (*(IDirectoryChangeListener **)(local_c[0] + 8) == param_1) break;
    local_c[0] = *(Win32FileSystem **)(local_c[0] + 4);
  }
  std::
  __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
  ::erase(auStack_10,this + 0x34,local_c);
  return;
}


