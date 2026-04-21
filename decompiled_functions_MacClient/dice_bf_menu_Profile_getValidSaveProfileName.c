/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::getValidSaveProfileName
 * Entry: 004f92e4
 * Naming: semantic
 */


/* dice::bf::menu::Profile::getValidSaveProfileName(std::string) */

void dice::bf::menu::Profile::getValidSaveProfileName
               (string *param_1,undefined8 param_2,string *param_3)

{
  ulong uVar1;
  int iVar2;
  string *psStack00000018;
  
  psStack00000018 = param_1;
  while( true ) {
    iVar2 = std::string::find(param_3," ",0);
    if (iVar2 == -1) break;
    uVar1 = std::string::find_first_of(param_3," ",0);
    std::string::replace(param_3,uVar1,1,"_");
  }
  std::string::string(psStack00000018,param_3);
  return;
}


