/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::getValidLoadProfileName
 * Entry: 004f923c
 * Naming: semantic
 */


/* dice::bf::menu::Profile::getValidLoadProfileName(std::string) */

void dice::bf::menu::Profile::getValidLoadProfileName
               (string *param_1,undefined8 param_2,string *param_3)

{
  ulong uVar1;
  int iVar2;
  string *psStack00000018;
  
  psStack00000018 = param_1;
  while( true ) {
    iVar2 = std::string::find(param_3,"_",0);
    if (iVar2 == -1) break;
    uVar1 = std::string::find_first_of(param_3,"_",0);
    std::string::replace(param_3,uVar1,1," ");
  }
  std::string::string(psStack00000018,param_3);
  return;
}


