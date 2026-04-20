// Original: operator=
// Cleaned: operator
// Address: 0x08333200


/* std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::anim::CompoundStateInfo,
   std::allocator<dice::anim::CompoundStateInfo> > const&) */

vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>> * __thiscall
std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>::operator=
          (vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>> *this
          ,vector *param_1)

{
  string *psVar1;
  CompoundStateInfo *pCVar2;
  uint uVar3;
  int iVar4;
  CompoundStateInfo *pCVar5;
  CompoundStateInfo *pCVar6;
  undefined4 *puVar7;
  uint in_stack_ffffffe0;
  uint uVar8;
  int local_1c;
  
  if (param_1 != (vector *)this) {
    iVar4 = *(int *)(param_1 + 4);
    puVar7 = *(undefined4 **)param_1;
    uVar3 = iVar4 - (int)puVar7 >> 3;
    pCVar6 = *(CompoundStateInfo **)this;
    if ((uint)(*(int *)(this + 8) - (int)pCVar6 >> 3) < uVar3) {
      local_1c = 0;
      if (uVar3 != 0) {
        local_1c = __default_alloc_template<true,0>::allocate(uVar3 << 3);
      }
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo_const*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,dice::anim::CompoundStateInfo*>
                (puVar7,iVar4,local_1c,in_stack_ffffffe0 & 0xffff0000);
      pCVar6 = *(CompoundStateInfo **)this;
      pCVar2 = *(CompoundStateInfo **)(this + 4);
      if (pCVar6 != pCVar2) {
        do {
          pCVar5 = pCVar6 + 8;
          dice::anim::CompoundStateInfo::~CompoundStateInfo(pCVar6);
          pCVar6 = pCVar5;
        } while (pCVar5 != pCVar2);
        pCVar6 = *(CompoundStateInfo **)this;
      }
      iVar4 = *(int *)(this + 8) - (int)pCVar6 >> 3;
      if (iVar4 != 0) {
        __default_alloc_template<true,0>::deallocate(pCVar6,iVar4 << 3);
      }
      *(int *)this = local_1c;
      *(uint *)(this + 8) = local_1c + uVar3 * 8;
    }
    else {
      uVar8 = uVar3;
      if ((uint)(*(int *)(this + 4) - (int)pCVar6 >> 3) < uVar3) {
        uVar8 = in_stack_ffffffe0 & 0xffff0000;
        __copy<dice::anim::CompoundStateInfo_const*,dice::anim::CompoundStateInfo*>
                  (puVar7,(*(int *)(this + 4) - (int)pCVar6 & 0xfffffff8U) + *(int *)param_1,
                   *(undefined4 *)this,uVar8);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo_const*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,dice::anim::CompoundStateInfo*>
                  ((*(int *)(this + 4) - *(int *)this & 0xfffffff8U) + *(int *)param_1,
                   *(undefined4 *)(param_1 + 4),*(int *)(this + 4),uVar8 & 0xffff0000);
      }
      else {
        for (; 0 < (int)uVar8; uVar8 = uVar8 - 1) {
          psVar1 = (string *)(pCVar6 + 4);
          *(undefined4 *)pCVar6 = *puVar7;
          puVar7 = puVar7 + 2;
          pCVar6 = pCVar6 + 8;
          string::assign(psVar1);
        }
        pCVar2 = *(CompoundStateInfo **)(this + 4);
        for (; pCVar6 != pCVar2; pCVar6 = pCVar6 + 8) {
          dice::anim::CompoundStateInfo::~CompoundStateInfo(pCVar6);
        }
      }
    }
    *(uint *)(this + 4) = *(int *)this + uVar3 * 8;
  }
  return this;
}

