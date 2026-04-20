// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>>
// Cleaned: ai::AIStrategicObject
// Address: 0x086501D0


/* __gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >
   >(__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >*,
   std::vector<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> >,
   std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > > > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>*,std::vector<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>,std::allocator<std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>>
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
      __dest = (void *)__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>
                       ::allocate(uVar2);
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

