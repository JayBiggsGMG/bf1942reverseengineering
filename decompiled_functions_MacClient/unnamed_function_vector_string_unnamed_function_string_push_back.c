/*
 * Program: Battlefield 1942
 * Function: std::vector<std::string,std::allocator<std::string>>::push_back
 * Entry: 00824b18
 * Naming: semantic
 */


/* std::vector<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::vector<std::string,std::allocator<std::string>>::push_back
          (vector<std::string,std::allocator<std::string>> *this,string *param_1)

{
  __vec_deleter<std::string,std::allocator<std::string>>::push_back
            ((__vec_deleter<std::string,std::allocator<std::string>> *)this,param_1);
  return;
}


