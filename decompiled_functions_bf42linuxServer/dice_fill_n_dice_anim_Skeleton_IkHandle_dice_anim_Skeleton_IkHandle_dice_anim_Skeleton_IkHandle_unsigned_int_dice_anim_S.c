// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,unsigned_int,dice::anim::Skeleton::IkHandle>
// Cleaned: Skeleton::IkHandle
// Address: 0x08349E10


/* __gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >,
   unsigned int,
   dice::anim::Skeleton::IkHandle>(__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >,
   unsigned int, dice::anim::Skeleton::IkHandle const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,unsigned_int,dice::anim::Skeleton::IkHandle>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar1 = 0;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar2 = param_4;
      puVar3 = (undefined4 *)*param_1;
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x50;
  }
  return param_1;
}

