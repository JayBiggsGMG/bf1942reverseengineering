/*
 * Program: Battlefield 1942
 * Function: FileEntry::~FileEntry
 * Entry: 000251e8
 * Naming: semantic
 */


/* FileEntry::~FileEntry() */

void __thiscall FileEntry::~FileEntry(FileEntry *this)

{
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  return;
}


