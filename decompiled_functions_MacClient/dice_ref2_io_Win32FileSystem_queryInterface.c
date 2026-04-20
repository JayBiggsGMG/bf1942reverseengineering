/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Win32FileSystem::queryInterface
 * Entry: 00851194
 * Naming: semantic
 */


/* dice::ref2::io::Win32FileSystem::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::io::Win32FileSystem::queryInterface(Win32FileSystem *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 0x501611fe)) {
    if (param_1 == 0x472579fe) {
      if (this != (Win32FileSystem *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


