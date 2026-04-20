/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getFixPathDelimiters
 * Entry: 003a54dc
 * Naming: semantic
 */


/* dice::ref2::getFixPathDelimiters(std::string const&, char) */

void __thiscall dice::ref2::getFixPathDelimiters(ref2 *this,string *param_1,char param_2)

{
  std::string::string((string *)this,param_1);
  fixPathDelimiters((string *)this,param_2);
  return;
}


