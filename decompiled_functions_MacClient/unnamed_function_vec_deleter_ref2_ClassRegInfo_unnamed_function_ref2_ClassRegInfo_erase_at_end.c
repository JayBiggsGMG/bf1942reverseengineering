/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::erase_at_end
 * Entry: 007f1ce8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::ClassRegInfo, std::allocator<dice::ref2::ClassRegInfo>
   >::erase_at_end(unsigned long, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::
     erase_at_end(int *param_1,int param_2)

{
  string *this;
  int iVar1;
  
  iVar1 = param_1[1];
  param_1[1] = iVar1 - param_2;
  iVar1 = *param_1 + iVar1 * 0x14;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    this = (string *)(iVar1 + -0x10);
    iVar1 = iVar1 + -0x14;
    string::~string(this);
  }
  return;
}


