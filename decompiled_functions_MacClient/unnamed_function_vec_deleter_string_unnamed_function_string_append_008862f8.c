/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::string,std::allocator<std::string>>::append
 * Entry: 008862f8
 * Naming: semantic
 */


/* std::__vec_deleter<std::string, std::allocator<std::string > >::append(unsigned long, std::string
   const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<std::string,std::allocator<std::string>>::append
               (int *param_1,int param_2,string *param_3)

{
  string *this;
  
  if ((uint)param_1[2] < (uint)(param_1[1] + param_2)) {
    append_realloc();
  }
  else {
    this = (string *)(*param_1 + param_1[1] * 0xc);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      if (this != (string *)0x0) {
        string::string(this,param_3);
      }
      this = this + 0xc;
      param_1[1] = param_1[1] + 1;
    }
  }
  return;
}


