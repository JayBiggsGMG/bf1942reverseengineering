/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getLowerCase
 * Entry: 003a5044
 * Naming: semantic
 */


/* dice::ref2::getLowerCase(std::string const&) */

void __thiscall dice::ref2::getLowerCase(ref2 *this,string *param_1)

{
  std::string::string((string *)this,param_1);
  setLowerCase((string *)this);
  return;
}


