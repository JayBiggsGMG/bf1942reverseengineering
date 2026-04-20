/*
 * Program: Battlefield 1942
 * Function: std::__list_imp<std::string,std::allocator<std::string>>::push_back
 * Entry: 00824708
 * Naming: semantic
 */


/* std::__list_imp<std::string, std::allocator<std::string > >::push_back(std::string const&) */

void __thiscall
std::__list_imp<std::string,std::allocator<std::string>>::push_back
          (__list_imp<std::string,std::allocator<std::string>> *this,string *param_1)

{
  undefined1 auStack_20 [4];
  __list_deleter<std::string,std::allocator<std::string>> a_Stack_1c [28];
  
  __list_deleter<std::string,std::allocator<std::string>>::end(a_Stack_1c);
  __ZNSt14__list_deleterISsSaISsEE6insertENS2_16generic_iteratorILu7__bool80EEERKSs
            (auStack_20,this,a_Stack_1c,param_1);
  return;
}


