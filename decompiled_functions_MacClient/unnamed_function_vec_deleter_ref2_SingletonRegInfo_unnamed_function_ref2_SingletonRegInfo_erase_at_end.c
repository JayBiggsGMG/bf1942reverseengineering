/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::erase_at_end
 * Entry: 00808dc4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::SingletonRegInfo, std::allocator<dice::ref2::SingletonRegInfo>
   >::erase_at_end(unsigned long, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::SingletonRegInfo,std::allocator<dice::ref2::SingletonRegInfo>>::
     erase_at_end(int *param_1,int param_2)

{
  int iVar1;
  string *this;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  this = (string *)(*param_1 + iVar1 * 0x18);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = this + -0x18;
    string::~string(this);
  }
  return;
}


