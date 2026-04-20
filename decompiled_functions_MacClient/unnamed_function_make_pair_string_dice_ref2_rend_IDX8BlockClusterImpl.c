/*
 * Program: Battlefield 1942
 * Function: std::make_pair<std::string,dice::ref2::rend::IDX8BlockClusterImpl*>
 * Entry: 00843078
 * Naming: semantic
 */


/* std::pair<std::string, dice::ref2::rend::IDX8BlockClusterImpl*> std::make_pair<std::string,
   dice::ref2::rend::IDX8BlockClusterImpl*>(dice::ref2::rend::IDX8BlockClusterImpl*,
   std::pair<std::string, dice::ref2::rend::IDX8BlockClusterImpl*>) */

void std::make_pair<std::string,dice::ref2::rend::IDX8BlockClusterImpl*>
               (string *param_1,string *param_2,undefined4 param_3)

{
  string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}


