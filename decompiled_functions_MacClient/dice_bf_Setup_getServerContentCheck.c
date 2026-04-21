/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getServerContentCheck
 * Entry: 005e47fc
 * Naming: semantic
 */


/* dice::bf::Setup::getServerContentCheck() */

undefined4 __thiscall dice::bf::Setup::getServerContentCheck(Setup *this)

{
  undefined4 uVar1;
  Setup *local_30;
  ref2 arStack_2c [12];
  string asStack_20 [32];
  
  getModId();
  ref2::getLowerCase(arStack_2c,asStack_20);
  std::string::~string(asStack_20);
  std::__tree_deleter<std::string,std::less<std::string>,std::allocator<std::string>>::
  find<std::string>((string *)&local_30);
  if (local_30 == this + 0x490) {
    uVar1 = *(undefined4 *)(this + 0x488);
    std::string::~string((string *)arStack_2c);
  }
  else {
    std::string::~string((string *)arStack_2c);
    uVar1 = 0;
  }
  return uVar1;
}


