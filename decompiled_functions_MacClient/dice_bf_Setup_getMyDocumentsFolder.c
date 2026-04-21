/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getMyDocumentsFolder
 * Entry: 005e2d68
 * Naming: semantic
 */


/* dice::bf::Setup::getMyDocumentsFolder() */

void __thiscall dice::bf::Setup::getMyDocumentsFolder(Setup *this)

{
  int iVar1;
  string asStack_120 [12];
  char acStack_114 [276];
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  iVar1 = _SHGetSpecialFolderPathA(0,acStack_114,5,0);
  if (iVar1 != 0) {
    std::string::string(asStack_120,acStack_114);
    std::string::assign((string *)this,asStack_120);
    std::string::~string(asStack_120);
  }
  return;
}


