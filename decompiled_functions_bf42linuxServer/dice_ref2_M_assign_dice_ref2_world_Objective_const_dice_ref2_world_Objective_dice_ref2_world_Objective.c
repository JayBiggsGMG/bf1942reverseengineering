// Original: _M_assign_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective*const*,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>>
// Cleaned: world::Objective
// Address: 0x08319410


/* void std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*>
   >::_M_assign_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective* const*,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::world::Objective* const*,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::Objective* const*,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   std::forward_iterator_tag) */

void std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>::
     _M_assign_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective*const*,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>>
               (undefined4 *param_1,void *param_2,int param_3)

{
  void *__src;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  size_t __n;
  uint uVar4;
  
  __n = param_3 - (int)param_2;
  pvVar3 = (void *)*param_1;
  uVar4 = (int)__n >> 2;
  if ((uint)(param_1[2] - (int)pvVar3 >> 2) < uVar4) {
    pvVar3 = (void *)0x0;
    if (uVar4 != 0) {
      pvVar3 = (void *)__default_alloc_template<true,0>::allocate(uVar4 * 4);
    }
    memmove(pvVar3,param_2,__n);
    iVar1 = param_1[2] - (int)*param_1 >> 2;
    if (iVar1 != 0) {
      __default_alloc_template<true,0>::deallocate((void *)*param_1,iVar1 << 2);
    }
    *param_1 = pvVar3;
    pvVar3 = (void *)((int)pvVar3 + uVar4 * 4);
    param_1[1] = pvVar3;
    param_1[2] = pvVar3;
  }
  else {
    uVar2 = param_1[1] - (int)pvVar3 >> 2;
    if (uVar2 < uVar4) {
      __src = (void *)((int)param_2 + uVar2 * 4);
      memmove(pvVar3,param_2,(int)__src - (int)param_2);
      pvVar3 = (void *)param_1[1];
      memmove(pvVar3,__src,param_3 - (int)__src);
      param_1[1] = (int)pvVar3 + (param_3 - (int)__src);
    }
    else {
      memmove(pvVar3,param_2,__n);
      param_1[1] = __n + (int)pvVar3;
    }
  }
  return;
}

