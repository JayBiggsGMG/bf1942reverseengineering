/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,int>
 * Entry: 00845db0
 * Naming: semantic
 */


/* std::pair<std::string, int> std::make_pair<std::string, int>(int, std::pair<std::string, int>) */

void std::make_pair<std::string,int>(string *param_1,string *param_2,undefined4 param_3)

{
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}


