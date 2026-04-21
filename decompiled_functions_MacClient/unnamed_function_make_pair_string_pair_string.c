/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,std::pair<float,std::string>>
 * Entry: 008d375c
 * Naming: semantic
 */


/* std::pair<std::string, std::pair<float, std::string > > std::make_pair<std::string,
   std::pair<float, std::string > >(std::pair<float, std::string >, std::pair<std::string,
   std::pair<float, std::string > >) */

void std::make_pair<std::string,std::pair<float,std::string>>
               (string *param_1,string *param_2,undefined4 *param_3)

{
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = *param_3;
  string::string(param_1 + 0x10,(string *)(param_3 + 1));
  return;
}


