// Original: __uninitialized_fill_n_aux<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,unsigned_int,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
// Cleaned: ref2::Vec3
// Address: 0x083D0250


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*
   std::__uninitialized_fill_n_aux<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3>
   >*, unsigned int, std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >
   >(std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*, unsigned int,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > const&, __false_type) */

vector * std::
         __uninitialized_fill_n_aux<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,unsigned_int,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
                   (vector *param_1,int param_2,int *param_3)

{
  int iVar1;
  Vec3 *pVVar2;
  int iVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (vector *)0x0) {
      *(int *)(param_1 + 8) = 0;
      iVar1 = *param_3;
      iVar3 = param_3[1];
      *(int *)param_1 = 0;
      iVar3 = iVar3 - iVar1 >> 2;
      *(int *)(param_1 + 4) = 0;
      iVar1 = __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::allocate
                        (iVar3 * -0x55555555);
      *(int *)param_1 = iVar1;
      *(int *)(param_1 + 4) = iVar1;
      *(int *)(param_1 + 8) = iVar1 + iVar3 * 4;
      pVVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                         (*param_3,param_3[1],iVar1,0);
      *(Vec3 **)(param_1 + 4) = pVVar2;
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

