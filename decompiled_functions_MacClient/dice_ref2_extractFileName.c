/*
 * Program: Battlefield 1942
 * Function: dice::ref2::extractFileName
 * Entry: 003a5100
 * Naming: semantic
 */


/* dice::ref2::extractFileName(std::string const&) */

void __thiscall dice::ref2::extractFileName(ref2 *this,string *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = std::string::rfind(param_1,'\\',0xffffffff);
  iVar2 = std::string::rfind(param_1,'/',0xffffffff);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  if (iVar1 == -1) {
    std::string::string((string *)this,param_1);
  }
  else {
    std::string::substr((ulong)this,(ulong)param_1);
  }
  return;
}


