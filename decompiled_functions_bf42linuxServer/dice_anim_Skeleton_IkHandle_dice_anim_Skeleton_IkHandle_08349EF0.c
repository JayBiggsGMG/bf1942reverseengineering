// Original: __copy<dice::anim::Skeleton::IkHandle*,dice::anim::Skeleton::IkHandle*>
// Cleaned: Skeleton::IkHandle
// Address: 0x08349EF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::Skeleton::IkHandle* std::__copy<dice::anim::Skeleton::IkHandle*,
   dice::anim::Skeleton::IkHandle*>(dice::anim::Skeleton::IkHandle*,
   dice::anim::Skeleton::IkHandle*, dice::anim::Skeleton::IkHandle*,
   std::random_access_iterator_tag) */

IkHandle *
std::__copy<dice::anim::Skeleton::IkHandle*,dice::anim::Skeleton::IkHandle*>
          (undefined4 *param_1,int param_2,IkHandle *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  IkHandle *pIVar4;
  undefined4 *puVar5;
  IkHandle *pIVar6;
  
  iVar1 = (param_2 - (int)param_1 >> 4) * -0x33333333;
  while (0 < iVar1) {
    iVar1 = iVar1 + -1;
    puVar3 = param_1 + 0x14;
    pIVar4 = param_3 + 0x50;
    puVar5 = param_1;
    pIVar6 = param_3;
    for (iVar2 = 0x14; param_1 = puVar3, param_3 = pIVar4, iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pIVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      pIVar6 = pIVar6 + 4;
    }
  }
  return param_3;
}

