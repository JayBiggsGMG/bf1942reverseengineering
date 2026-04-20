// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,dice::anim::Skeleton::IkHandle*>
// Cleaned: Skeleton::IkHandle
// Address: 0x08349D80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skeleton::IkHandle*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >,
   dice::anim::Skeleton::IkHandle*>(__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >,
   __gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,
   std::vector<dice::anim::Skeleton::IkHandle, std::allocator<dice::anim::Skeleton::IkHandle> > >,
   dice::anim::Skeleton::IkHandle*, __false_type) */

IkHandle *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::Skeleton::IkHandle*,std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>>,dice::anim::Skeleton::IkHandle*>
          (undefined4 *param_1,undefined4 *param_2,IkHandle *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  IkHandle *pIVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    if (param_3 != (IkHandle *)0x0) {
      puVar2 = param_1;
      pIVar3 = param_3;
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pIVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pIVar3 = pIVar3 + 4;
      }
    }
    param_3 = param_3 + 0x50;
  }
  return param_3;
}

