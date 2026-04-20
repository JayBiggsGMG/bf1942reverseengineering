/*
 * Program: Battlefield 1942
 * Function: dice::ref2::extractFileExt
 * Entry: 003a5078
 * Naming: semantic
 */


/* dice::ref2::extractFileExt(std::string const&) */

void __thiscall dice::ref2::extractFileExt(ref2 *this,string *param_1)

{
  int iVar1;
  
  iVar1 = std::string::rfind(param_1,'.',0xffffffff);
  if (iVar1 == -1) {
    std::string::string((string *)this,"");
  }
  else {
    std::string::substr((ulong)this,(ulong)param_1);
  }
  return;
}


