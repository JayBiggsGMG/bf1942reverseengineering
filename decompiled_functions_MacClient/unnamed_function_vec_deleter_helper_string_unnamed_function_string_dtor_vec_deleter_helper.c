/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<std::string,std::allocator<std::string>>::~__vec_deleter_helper
 * Entry: 0080ffb8
 * Naming: semantic
 */


/* std::__vec_deleter_helper<std::string, std::allocator<std::string > >::~__vec_deleter_helper() */

void __thiscall
std::__vec_deleter_helper<std::string,std::allocator<std::string>>::~__vec_deleter_helper
          (__vec_deleter_helper<std::string,std::allocator<std::string>> *this)

{
  string *psVar1;
  string *this_00;
  
  psVar1 = (string *)(*(int *)this + *(int *)(this + 0xc) * 0xc);
  this_00 = psVar1 + *(int *)(this + 4) * 0xc;
  while (psVar1 < this_00) {
    this_00 = this_00 + -0xc;
    string::~string(this_00);
  }
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<std::string,std::allocator<std::string>>::~__vec_deleter
            ((__vec_deleter<std::string,std::allocator<std::string>> *)this);
  return;
}


