/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,unsigned_int>
 * Entry: 00845d74
 * Naming: semantic
 */


/* std::pair<std::string, unsigned int> std::make_pair<std::string, unsigned int>(unsigned int,
   std::pair<std::string, unsigned int>) */

void std::make_pair<std::string,unsigned_int>(string *param_1,string *param_2,undefined4 param_3)

{
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}


