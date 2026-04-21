/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::update
 * Entry: 0028e134
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::update() */

void __thiscall dice::ref2::io::Win32FileSystem::update(Win32FileSystem *this)

{
  Win32FileSystem *pWVar1;
  int iVar2;
  
  for (pWVar1 = *(Win32FileSystem **)(this + 0x3c); pWVar1 != this + 0x38;
      pWVar1 = *(Win32FileSystem **)(pWVar1 + 4)) {
    iVar2 = _WaitForSingleObject(*(undefined4 *)(pWVar1 + 0x20),0);
    if (iVar2 == 0) {
      (**(code **)(**(int **)(pWVar1 + 8) + 0xc))
                (*(int **)(pWVar1 + 8),pWVar1 + 0xc,pWVar1[0x18],*(undefined4 *)(pWVar1 + 0x1c));
      _FindNextChangeNotification(*(undefined4 *)(pWVar1 + 0x20));
    }
  }
  return;
}


