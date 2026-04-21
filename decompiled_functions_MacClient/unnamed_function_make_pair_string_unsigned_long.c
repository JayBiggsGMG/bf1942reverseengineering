/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,unsigned_long>
 * Entry: 0088202c
 * Naming: semantic
 */


/* std::pair<std::string, unsigned long> std::make_pair<std::string, unsigned long>(unsigned long,
   std::pair<std::string, unsigned long>) */

void std::make_pair<std::string,unsigned_long>(string *param_1,string *param_2,undefined4 param_3)

{
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}


