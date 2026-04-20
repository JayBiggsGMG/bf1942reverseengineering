/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::string,std::allocator<std::string>>::erase
 * Entry: 008863a8
 * Naming: semantic
 */


/* std::__vec_deleter<std::string, std::allocator<std::string > >::erase(std::string*,
   Metrowerks::int2type<2>) */

undefined8
std::__vec_deleter<std::string,std::allocator<std::string>>::erase(int *param_1,undefined8 param_2)

{
  string *this;
  
  this = (string *)param_2;
  string::~string(this);
  _memmove(this,this + 0xc,(((*param_1 + param_1[1] * 0xc) - (int)this) / 0xc + -1) * 0xc);
  param_1[1] = param_1[1] + -1;
  return param_2;
}


