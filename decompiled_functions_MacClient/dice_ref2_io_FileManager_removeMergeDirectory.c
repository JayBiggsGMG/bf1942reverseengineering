/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::removeMergeDirectory
 * Entry: 002880b0
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::removeMergeDirectory(std::string const&) */

undefined8 __thiscall
dice::ref2::io::FileManager::removeMergeDirectory(FileManager *this,string *param_1)

{
  FileManager *pFVar1;
  char cVar2;
  undefined1 auStack_20 [4];
  FileManager *local_1c [7];
  
  pFVar1 = *(FileManager **)(this + 0x2c);
  while( true ) {
    if (pFVar1 == this + 0x28) {
      return 0;
    }
    cVar2 = __ZN4dice4ref216equalsIgnoreCaseERKSsS3_(pFVar1 + 8,param_1);
    if (cVar2 != '\0') break;
    pFVar1 = *(FileManager **)(pFVar1 + 4);
  }
  local_1c[0] = pFVar1;
  std::
  __list_deleter<dice::ref2::io::FileManager::MergeDirectory,std::allocator<dice::ref2::io::FileManager::MergeDirectory>>
  ::erase(auStack_20,this + 0x24,local_1c);
  return 1;
}


