/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileChangeManager::getFileTime
 * Entry: 00286460
 * Naming: semantic
 */


/* dice::ref2::io::FileChangeManager::getFileTime(std::string const&) */

undefined4 __thiscall
dice::ref2::io::FileChangeManager::getFileTime(FileChangeManager *this,string *param_1)

{
  char cVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_1c;
  
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  cVar1 = (**(code **)(*fileManager + 0x2c))(fileManager,param_1,&local_40);
  if (cVar1 == '\0') {
    std::string::~string((string *)&local_40);
    local_1c = 0;
  }
  else {
    std::string::~string((string *)&local_40);
  }
  return local_1c;
}


