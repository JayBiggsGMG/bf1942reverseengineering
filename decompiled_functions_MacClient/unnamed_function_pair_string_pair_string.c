/*
 * Program: Battlefield 1942
 * Function: std::pair<int_const,std::string>::pair<int,std::string>
 * Entry: 008244b8
 * Naming: semantic
 */


/* std::pair<int const, std::string >::pair<int, std::string >(std::pair<int, std::string > const&)
    */

void __thiscall
std::pair<int_const,std::string>::pair<int,std::string>
          (pair<int_const,std::string> *this,pair *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  string::string((string *)(this + 4),(string *)(param_1 + 4));
  return;
}


