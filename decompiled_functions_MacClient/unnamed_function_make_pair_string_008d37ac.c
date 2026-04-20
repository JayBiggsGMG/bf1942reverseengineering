/*
 * Program: Battlefield 1942
 * Function: std::make_pair<float,std::string>
 * Entry: 008d37ac
 * Naming: semantic
 */


/* std::pair<float, std::string > std::make_pair<float, std::string >(std::string, std::pair<float,
   std::string >) */

void std::make_pair<float,std::string>
               (double param_1,float *param_2,undefined8 param_3,string *param_4)

{
  *param_2 = (float)param_1;
  string::string((string *)(param_2 + 1),param_4);
  return;
}


