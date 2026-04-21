/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::replaceWildcards
 * Entry: 004cdeb4
 * Naming: semantic
 */


/* dice::bf::menu::replaceWildcards(std::string) */

void __thiscall dice::bf::menu::replaceWildcards(menu *this,string *param_2)

{
  int iVar1;
  ulong uVar2;
  menu *pmStack00000018;
  
  pmStack00000018 = this;
  while (iVar1 = std::string::find(param_2,"~=",0), iVar1 != -1) {
    uVar2 = std::string::find_first_of(param_2,"~=",0);
    std::string::replace(param_2,uVar2,2," LIKE ");
  }
  while (iVar1 = std::string::find(param_2,"~",0), iVar1 != -1) {
    uVar2 = std::string::find_first_of(param_2,"~",0);
    std::string::replace(param_2,uVar2,1," LIKE ");
  }
  while (iVar1 = std::string::find(param_2,"*",0), iVar1 != -1) {
    uVar2 = std::string::find_first_of(param_2,"*",0);
    std::string::replace(param_2,uVar2,1,"%");
  }
  std::string::string((string *)pmStack00000018,param_2);
  return;
}


