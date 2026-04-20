/*
 * Program: Battlefield 1942
 * Function: FileHANDLE::~FileHANDLE
 * Entry: 0002429c
 * Naming: semantic
 */


/* FileHANDLE::~FileHANDLE() */

void __thiscall FileHANDLE::~FileHANDLE(FileHANDLE *this)

{
  *(undefined ***)this = &PTR_WaitForSingleObject_008f230c;
  _FSCloseFork(*(undefined2 *)(this + 8));
  HANDLE_Mac::~HANDLE_Mac((HANDLE_Mac *)this);
  return;
}


