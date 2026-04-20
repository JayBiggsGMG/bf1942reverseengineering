/*
 * Program: Battlefield 1942
 * Function: dice::ref2::getFixPath
 * Entry: 003a5498
 * Naming: semantic
 */


/* dice::ref2::getFixPath(std::string const&, char) */

void __thiscall dice::ref2::getFixPath(ref2 *this,string *param_1,char param_2)

{
  std::string::string((string *)this,param_1);
  fixPath((string *)this,param_2);
  return;
}


