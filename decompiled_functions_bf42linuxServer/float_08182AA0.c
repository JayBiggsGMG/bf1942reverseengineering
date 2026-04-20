// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,std::vector<float,std::allocator<float>>*>
// Cleaned: float
// Address: 0x08182AA0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<float, std::allocator<float> >*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<float,
   std::allocator<float> >*, std::vector<std::vector<float, std::allocator<float> >,
   std::allocator<std::vector<float, std::allocator<float> > > > >, std::vector<float,
   std::allocator<float> >*>(__gnu_cxx::__normal_iterator<std::vector<float, std::allocator<float>
   >*, std::vector<std::vector<float, std::allocator<float> >, std::allocator<std::vector<float,
   std::allocator<float> > > > >, __gnu_cxx::__normal_iterator<std::vector<float,
   std::allocator<float> >*, std::vector<std::vector<float, std::allocator<float> >,
   std::allocator<std::vector<float, std::allocator<float> > > > >, std::vector<float,
   std::allocator<float> >*, __false_type) */

vector * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<float,std::allocator<float>>*,std::vector<std::vector<float,std::allocator<float>>,std::allocator<std::vector<float,std::allocator<float>>>>>,std::vector<float,std::allocator<float>>*>
                   (int *param_1,int *param_2,vector *param_3)

{
  uint uVar1;
  void *__dest;
  size_t __n;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (vector *)0x0) {
      uVar1 = param_1[1] - *param_1 >> 2;
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 8) = 0;
      __dest = (void *)__simple_alloc<float,std::__default_alloc_template<true,0>>::allocate(uVar1);
      *(void **)param_3 = __dest;
      *(void **)(param_3 + 4) = __dest;
      *(void **)(param_3 + 8) = (void *)((int)__dest + uVar1 * 4);
      __n = param_1[1] - *param_1;
      memmove(__dest,(void *)*param_1,__n);
      *(size_t *)(param_3 + 4) = __n + (int)__dest;
    }
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

