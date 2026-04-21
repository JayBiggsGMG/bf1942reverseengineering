/*
 * Program: Battlefield 1942
 * Function: std::make_pair<unsigned_int,std::string>
 * Entry: 00825730
 * Naming: semantic
 */


/* std::pair<unsigned int, std::string > std::make_pair<unsigned int, std::string >(std::string,
   std::pair<unsigned int, std::string >) */

void std::make_pair<unsigned_int,std::string>
               (undefined4 *param_1,undefined4 param_2,string *param_3)

{
  *param_1 = param_2;
  string::string((string *)(param_1 + 1),param_3);
  return;
}


