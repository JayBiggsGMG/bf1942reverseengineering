// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*>
// Cleaned: ref2::Vec3
// Address: 0x083D02F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*>(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*,
   std::vector<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >,
   std::allocator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > > > >,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*, __false_type) */

vector * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*>
                   (int *param_1,int *param_2,vector *param_3)

{
  int iVar1;
  Vec3 *pVVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (vector *)0x0) {
      iVar3 = param_1[1] - *param_1 >> 2;
      *(int *)param_3 = 0;
      *(int *)(param_3 + 4) = 0;
      *(int *)(param_3 + 8) = 0;
      iVar1 = __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::allocate
                        (iVar3 * -0x55555555);
      *(int *)param_3 = iVar1;
      *(int *)(param_3 + 4) = iVar1;
      *(int *)(param_3 + 8) = iVar1 + iVar3 * 4;
      pVVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                         (*param_1,param_1[1],iVar1,0);
      *(Vec3 **)(param_3 + 4) = pVVar2;
    }
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

