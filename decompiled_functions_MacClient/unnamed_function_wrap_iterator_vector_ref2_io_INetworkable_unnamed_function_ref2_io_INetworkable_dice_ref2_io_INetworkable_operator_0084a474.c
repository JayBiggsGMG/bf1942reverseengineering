/*
 * Program: Battlefield 1942
 * Function: std::__wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>::operator++
 * Entry: 0084a474
 * Naming: semantic
 */


/* std::__wrap_iterator<std::vector<dice::ref2::io::INetworkable*,
   std::allocator<dice::ref2::io::INetworkable*> >,
   dice::ref2::io::INetworkable**>::TEMPNAMEPLACEHOLDERVALUE(int) */

void __thiscall
std::
__wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
::operator++(__wrap_iterator<std::vector<dice::ref2::io::INetworkable*,std::allocator<dice::ref2::io::INetworkable*>>,dice::ref2::io::INetworkable**>
             *this,int param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(int *)param_1 = *(int *)param_1 + 4;
  return;
}


