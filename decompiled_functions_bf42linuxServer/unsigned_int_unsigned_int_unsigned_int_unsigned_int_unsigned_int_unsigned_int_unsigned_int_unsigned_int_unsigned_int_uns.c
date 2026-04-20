// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<unsigned_int,std::allocator<unsigned_int>>*,std::vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>>,__gnu_cxx::__normal_iterator<std::vector<unsigned_int,std::allocator<unsigned_int>>*,std::vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>>>
// Cleaned: unsigned::int
// Address: 0x083CFB00


/* __gnu_cxx::__normal_iterator<std::vector<unsigned int, std::allocator<unsigned int> >*,
   std::vector<std::vector<unsigned int, std::allocator<unsigned int> >,
   std::allocator<std::vector<unsigned int, std::allocator<unsigned int> > > > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<unsigned int,
   std::allocator<unsigned int> >*, std::vector<std::vector<unsigned int, std::allocator<unsigned
   int> >, std::allocator<std::vector<unsigned int, std::allocator<unsigned int> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<unsigned int, std::allocator<unsigned int> >*,
   std::vector<std::vector<unsigned int, std::allocator<unsigned int> >,
   std::allocator<std::vector<unsigned int, std::allocator<unsigned int> > > > >
   >(__gnu_cxx::__normal_iterator<std::vector<unsigned int, std::allocator<unsigned int> >*,
   std::vector<std::vector<unsigned int, std::allocator<unsigned int> >,
   std::allocator<std::vector<unsigned int, std::allocator<unsigned int> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<unsigned int, std::allocator<unsigned int> >*,
   std::vector<std::vector<unsigned int, std::allocator<unsigned int> >,
   std::allocator<std::vector<unsigned int, std::allocator<unsigned int> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<unsigned int, std::allocator<unsigned int> >*,
   std::vector<std::vector<unsigned int, std::allocator<unsigned int> >,
   std::allocator<std::vector<unsigned int, std::allocator<unsigned int> > > > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<unsigned_int,std::allocator<unsigned_int>>*,std::vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>>,__gnu_cxx::__normal_iterator<std::vector<unsigned_int,std::allocator<unsigned_int>>*,std::vector<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::allocator<std::vector<unsigned_int,std::allocator<unsigned_int>>>>>>
                (int *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  void *__src;
  uint uVar2;
  void *__dest;
  int iVar3;
  size_t __n;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    puVar1 = (undefined4 *)*param_1;
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_2[1] - *param_2 >> 2;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      __dest = (void *)__simple_alloc<unsigned_int,std::__default_alloc_template<true,0>>::allocate
                                 (uVar2);
      puVar1[1] = __dest;
      *puVar1 = __dest;
      __src = (void *)*param_2;
      iVar3 = param_2[1];
      puVar1[2] = (void *)((int)__dest + uVar2 * 4);
      __n = iVar3 - (int)__src;
      memmove(__dest,__src,__n);
      puVar1[1] = __n + (int)__dest;
      iVar3 = *param_1;
    }
    *param_1 = iVar3 + 0xc;
  }
  return param_1;
}

