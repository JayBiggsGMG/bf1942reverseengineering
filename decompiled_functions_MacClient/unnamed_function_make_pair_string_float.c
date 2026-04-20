/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,float*>
 * Entry: 008e75c4
 * Naming: semantic
 */


/* std::pair<std::string, float*> std::make_pair<std::string, float*>(float*, std::pair<std::string,
   float*>) */

void std::make_pair<std::string,float*>(string *param_1,string *param_2,undefined4 param_3)

{
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}


