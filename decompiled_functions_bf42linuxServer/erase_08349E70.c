// Original: erase
// Cleaned: erase
// Address: 0x08349E70


/* std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle>
   >::erase(__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >)
    */

int * std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
      erase(int *param_1,int param_2,int param_3,int param_4)

{
  IkHandle *pIVar1;
  
  pIVar1 = __copy<dice::anim::Skeleton::IkHandle*,dice::anim::Skeleton::IkHandle*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; pIVar1 != *(IkHandle **)(param_2 + 4); pIVar1 = pIVar1 + 0x50) {
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 4) * -0x10;
  *param_1 = param_3;
  return param_1;
}

