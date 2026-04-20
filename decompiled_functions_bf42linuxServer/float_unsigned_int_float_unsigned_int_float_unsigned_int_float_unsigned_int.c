// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>*>
// Cleaned: unsigned::int
// Address: 0x08538440


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<float, unsigned int>*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   std::pair<float, unsigned int>*>(__gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*,
   std::vector<std::pair<float, unsigned int>, std::allocator<std::pair<float, unsigned int> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, unsigned int>*, std::vector<std::pair<float,
   unsigned int>, std::allocator<std::pair<float, unsigned int> > > >, std::pair<float, unsigned
   int>*, __false_type) */

pair * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,unsigned_int>*,std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>>,std::pair<float,unsigned_int>*>
                 (undefined4 *param_1,undefined4 *param_2,pair *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (pair *)0x0) {
      uVar1 = param_1[1];
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = uVar1;
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

