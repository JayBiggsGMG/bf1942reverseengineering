/*
 * Program: Battlefield 1942
 * Function: std::__wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>::operator++
 * Entry: 0084a48c
 * Naming: semantic
 */


/* std::__wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,
   std::allocator<dice::ref2::io::UniqueNetProperty> >,
   dice::ref2::io::UniqueNetProperty*>::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall
std::
__wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
::operator++(__wrap_iterator<std::vector<dice::ref2::io::UniqueNetProperty,std::allocator<dice::ref2::io::UniqueNetProperty>>,dice::ref2::io::UniqueNetProperty*>
             *this,int param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(int *)param_1 = *(int *)param_1 + 0xc;
  return;
}


