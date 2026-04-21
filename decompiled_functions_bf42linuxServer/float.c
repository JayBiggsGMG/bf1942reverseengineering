// Original: __uninitialized_copy_aux<std::vector<float,std::allocator<float>>*,std::vector<float,std::allocator<float>>*>
// Cleaned: float
// Address: 0x08182990


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<float, std::allocator<float> >* std::__uninitialized_copy_aux<std::vector<float,
   std::allocator<float> >*, std::vector<float, std::allocator<float> >*>(std::vector<float,
   std::allocator<float> >*, std::vector<float, std::allocator<float> >*, std::vector<float,
   std::allocator<float> >*, __false_type) */

vector * std::
         __uninitialized_copy_aux<std::vector<float,std::allocator<float>>*,std::vector<float,std::allocator<float>>*>
                   (int *param_1,int *param_2,vector *param_3)

{
  int iVar1;
  int iVar2;
  void *__src;
  void *__dest;
  uint uVar3;
  size_t __n;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (vector *)0x0) {
      *(undefined4 *)(param_3 + 8) = 0;
      iVar1 = *param_1;
      iVar2 = param_1[1];
      *(undefined4 *)param_3 = 0;
      uVar3 = iVar2 - iVar1 >> 2;
      *(undefined4 *)(param_3 + 4) = 0;
      __dest = (void *)__simple_alloc<float,std::__default_alloc_template<true,0>>::allocate(uVar3);
      *(void **)(param_3 + 4) = __dest;
      *(void **)param_3 = __dest;
      __src = (void *)*param_1;
      *(void **)(param_3 + 8) = (void *)((int)__dest + uVar3 * 4);
      __n = param_1[1] - (int)__src;
      memmove(__dest,__src,__n);
      *(size_t *)(param_3 + 4) = __n + (int)__dest;
    }
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

