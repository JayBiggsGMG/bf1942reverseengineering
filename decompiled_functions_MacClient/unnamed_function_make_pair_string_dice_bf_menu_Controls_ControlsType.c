/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,dice::bf::menu::Controls::ControlsType>
 * Entry: 0089ffcc
 * Naming: semantic
 */


/* std::pair<std::string, dice::bf::menu::Controls::ControlsType> std::make_pair<std::string,
   dice::bf::menu::Controls::ControlsType>(dice::bf::menu::Controls::ControlsType,
   std::pair<std::string, dice::bf::menu::Controls::ControlsType>) */

void std::make_pair<std::string,dice::bf::menu::Controls::ControlsType>
               (string *param_1,string *param_2,undefined4 param_3)

{
  string *psStack0000001c;
  undefined4 uStack00000020;
  
  psStack0000001c = param_2;
  uStack00000020 = param_3;
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = uStack00000020;
  return;
}


