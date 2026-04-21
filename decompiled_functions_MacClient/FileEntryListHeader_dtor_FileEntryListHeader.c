/*
 * Program: Battlefield 1942
 * Function: FileEntryListHeader::~FileEntryListHeader
 * Entry: 00025148
 * Naming: semantic
 */


/* FileEntryListHeader::~FileEntryListHeader() */

void __thiscall FileEntryListHeader::~FileEntryListHeader(FileEntryListHeader *this)

{
  refCon = refCon + -1;
  return;
}


