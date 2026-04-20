// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,unsigned_int,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
// Cleaned: ref2::Vec3
// Address: 0x083D03A0


/* __gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*,
   std::vector<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >,
   std::allocator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > > > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >, unsigned int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > >(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >, unsigned int, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,unsigned_int,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
                (int *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  Vec3 *pVVar3;
  int iVar4;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    piVar1 = (int *)*param_1;
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      piVar1[2] = 0;
      iVar2 = *param_4;
      iVar4 = param_4[1];
      *piVar1 = 0;
      iVar4 = iVar4 - iVar2 >> 2;
      piVar1[1] = 0;
      iVar2 = __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::allocate
                        (iVar4 * -0x55555555);
      *piVar1 = iVar2;
      piVar1[1] = iVar2;
      piVar1[2] = iVar2 + iVar4 * 4;
      pVVar3 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                         (*param_4,param_4[1],iVar2,0);
      piVar1[1] = (int)pVVar3;
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0xc;
  }
  return param_1;
}

