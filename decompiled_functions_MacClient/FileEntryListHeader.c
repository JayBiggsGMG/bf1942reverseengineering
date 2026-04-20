/*
 * Program: Battlefield 1942
 * Function: FileEntryListHeader::FileEntryListHeader
 * Entry: 0002510c
 * Naming: semantic
 */


/* FileEntryListHeader::FileEntryListHeader() */

void __thiscall FileEntryListHeader::FileEntryListHeader(FileEntryListHeader *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  refCon = refCon + 1;
  return;
}


