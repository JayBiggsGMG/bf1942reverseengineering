/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getUpperCase
 * Entry: 003a5010
 * Naming: semantic
 */


/* dice::ref2::getUpperCase(std::string const&) */

void __thiscall dice::ref2::getUpperCase(ref2 *this,string *param_1)

{
  std::string::string((string *)this,param_1);
  setUpperCase((string *)this);
  return;
}


