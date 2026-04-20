// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,unsigned_int,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>
// Cleaned: ai::AIStrategicObject
// Address: 0x08650280


/* __gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >, unsigned int,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >(__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >, unsigned int,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,unsigned_int,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>
                (int *param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  void *__src;
  void *__dest;
  uint uVar3;
  size_t __n;
  int iVar4;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      iVar4 = *param_4;
      iVar2 = param_4[1];
      *puVar1 = 0;
      uVar3 = iVar2 - iVar4 >> 2;
      puVar1[1] = 0;
      __dest = (void *)__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>
                       ::allocate(uVar3);
      puVar1[1] = __dest;
      *puVar1 = __dest;
      __src = (void *)*param_4;
      puVar1[2] = (void *)((int)__dest + uVar3 * 4);
      __n = param_4[1] - (int)__src;
      memmove(__dest,__src,__n);
      puVar1[1] = __n + (int)__dest;
      iVar4 = *param_1;
    }
    *param_1 = iVar4 + 0xc;
  }
  return param_1;
}

