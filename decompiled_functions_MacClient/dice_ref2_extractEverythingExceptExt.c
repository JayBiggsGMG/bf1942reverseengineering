/*
 * Program: Battlefield 1942
 * Function: dice::ref2::extractEverythingExceptExt
 * Entry: 003a52c4
 * Naming: semantic
 */


/* dice::ref2::extractEverythingExceptExt(std::string const&) */

void __thiscall dice::ref2::extractEverythingExceptExt(ref2 *this,string *param_1)

{
  int iVar1;
  ref2 arStack_20 [32];
  
  getFixPathDelimiters(arStack_20,param_1,'/');
  iVar1 = std::string::rfind((string *)arStack_20,'.',0xffffffff);
  if (iVar1 == -1) {
    std::string::string((string *)this,(string *)arStack_20);
    std::string::~string((string *)arStack_20);
  }
  else {
    std::string::substr((ulong)this,(ulong)arStack_20);
    std::string::~string((string *)arStack_20);
  }
  return;
}


