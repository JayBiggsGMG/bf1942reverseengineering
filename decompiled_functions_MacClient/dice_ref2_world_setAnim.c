/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::setAnim
 * Entry: 000c43d4
 * Naming: semantic
 */


/* dice::ref2::world::setAnim(std::string&, std::string const&) */

void dice::ref2::world::setAnim(string *param_1,string *param_2)

{
  int iVar1;
  
  iVar1 = std::string::compare(param_2,"Empty");
  if ((iVar1 == 0) || (iVar1 = std::string::compare(param_2,"empty"), iVar1 == 0)) {
    std::string::assign(param_1,"");
  }
  else {
    std::string::assign(param_1,param_2);
  }
  return;
}


