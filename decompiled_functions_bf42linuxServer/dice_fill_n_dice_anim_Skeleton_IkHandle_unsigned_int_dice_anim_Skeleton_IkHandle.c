// Original: __uninitialized_fill_n_aux<dice::anim::Skeleton::IkHandle*,unsigned_int,dice::anim::Skeleton::IkHandle>
// Cleaned: Skeleton::IkHandle
// Address: 0x08349D50


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skeleton::IkHandle* std::__uninitialized_fill_n_aux<dice::anim::Skeleton::IkHandle*,
   unsigned int, dice::anim::Skeleton::IkHandle>(dice::anim::Skeleton::IkHandle*, unsigned int,
   dice::anim::Skeleton::IkHandle const&, __false_type) */

IkHandle *
std::
__uninitialized_fill_n_aux<dice::anim::Skeleton::IkHandle*,unsigned_int,dice::anim::Skeleton::IkHandle>
          (IkHandle *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  IkHandle *pIVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (IkHandle *)0x0) {
      puVar2 = param_3;
      pIVar3 = param_1;
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pIVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pIVar3 = pIVar3 + 4;
      }
    }
    param_1 = param_1 + 0x50;
  }
  return param_1;
}

