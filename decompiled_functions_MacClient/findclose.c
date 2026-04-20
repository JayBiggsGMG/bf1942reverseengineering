/*
 * Program: Battlefield 1942
 * Function: __findclose
 * Entry: 0002594c
 * Naming: semantic
 */


undefined8 __findclose(FileEntryListHeader *param_1)

{
  FileEntry *pFVar1;
  undefined8 uVar2;
  FileEntry *this;
  
  if ((param_1 == (FileEntryListHeader *)0x0) || (param_1 == (FileEntryListHeader *)0xffffffff)) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    pFVar1 = *(FileEntry **)param_1;
    while( true ) {
      this = pFVar1;
      if (this == (FileEntry *)0x0) break;
      pFVar1 = *(FileEntry **)(this + 0x14);
      if (this != (FileEntry *)0x0) {
        FileEntry::~FileEntry(this);
        operator_delete(this);
      }
    }
    if (param_1 != (FileEntryListHeader *)0x0) {
      FileEntryListHeader::~FileEntryListHeader(param_1);
      operator_delete(param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


