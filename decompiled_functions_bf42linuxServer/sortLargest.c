// Original: sortLargest
// Cleaned: sortLargest
// Address: 0x086545A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::ScalarMap::sortLargest(int, int*) const */

void __thiscall dice::bf::ai::ScalarMap::sortLargest(ScalarMap *this,int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  PQElem *pPVar3;
  PQElem *pPVar4;
  int *piVar5;
  int *extraout_EAX;
  int *extraout_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  PQElem *pPVar9;
  uint uVar10;
  int *piVar11;
  uint in_stack_ffffff70;
  int *piVar12;
  float local_70;
  int local_6c;
  float local_68;
  PQElem *local_3c;
  PQElem *local_38;
  int local_34;
  PQElem *local_2c;
  PQElem *local_28;
  PQElem *local_24;
  
  local_3c = (PQElem *)0x0;
  uVar10 = 0;
  local_38 = (PQElem *)0x0;
  local_34 = 0;
  local_2c = (PQElem *)0x0;
  local_28 = (PQElem *)0x0;
  local_24 = (PQElem *)0x0;
  local_28 = std::
             __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem_const*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,dice::bf::ai::(anonymous_namespace)::PQElem*>
                       (0,0,0,in_stack_ffffff70 & 0xffff0000);
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
            (local_2c,local_28,uVar10 & 0xffff0000);
  for (pPVar4 = local_3c; pPVar4 != local_38; pPVar4 = pPVar4 + 8) {
  }
  pPVar4 = (PQElem *)(local_34 - (int)local_3c >> 3);
  piVar11 = extraout_ECX;
  piVar12 = extraout_ECX;
  std::
  __simple_alloc<dice::bf::ai::(anonymous_namespace)::PQElem,std::__default_alloc_template<true,0>>
  ::deallocate(local_3c,(uint)pPVar4);
  local_6c = -1;
  local_70 = _DAT_086ba2ec;
  local_68 = _DAT_086ba2ec;
  if (0 < param_1) {
    piVar5 = (int *)param_1;
    iVar7 = param_1;
    do {
      if (local_28 == local_24) {
        piVar11 = &local_6c;
        pPVar4 = local_28;
        std::
        vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>
        ::_M_insert_aux((vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>
                         *)&local_2c,local_28,piVar11,piVar5);
        piVar12 = piVar5;
      }
      else {
        if (local_28 != (PQElem *)0x0) {
          *(float *)(local_28 + 4) = local_68;
          *(int *)local_28 = local_6c;
        }
        local_28 = local_28 + 8;
      }
      pPVar4 = (PQElem *)((uint)pPVar4 & 0xffff0000);
      std::
      __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
                (local_2c,((int)local_28 - (int)local_2c >> 3) + -1,0,*(undefined4 *)(local_28 + -8)
                 ,*(undefined4 *)(local_28 + -4),pPVar4,piVar11,piVar12);
      iVar7 = iVar7 + -1;
      piVar5 = extraout_EAX;
    } while (iVar7 != 0);
  }
  iVar8 = 0;
  iVar7 = *(int *)this;
  iVar6 = *(int *)(this + 4);
  if (0 < iVar7 * iVar6) {
    do {
      pPVar3 = local_2c;
      if (local_70 < *(float *)(*(int *)(this + 8) + iVar8 * 4)) {
        uVar1 = *(undefined4 *)(local_28 + -8);
        uVar2 = *(undefined4 *)(local_28 + -4);
        iVar7 = *(int *)local_2c;
        *(int *)(local_28 + -4) = *(int *)(local_2c + 4);
        *(int *)(local_28 + -8) = iVar7;
        pPVar4 = (PQElem *)((uint)pPVar4 & 0xffff0000);
        std::
        __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
                  (local_2c,0,(int)(local_28 + (-8 - (int)local_2c)) >> 3,uVar1,uVar2,pPVar4);
        pPVar9 = local_28 + -8;
        local_68 = *(float *)(*(int *)(this + 8) + iVar8 * 4);
        local_6c = iVar8;
        if (pPVar9 == local_24) {
          piVar11 = &local_6c;
          local_28 = pPVar9;
          std::
          vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>
          ::_M_insert_aux((vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>
                           *)&local_2c,pPVar9,piVar11,pPVar3);
          pPVar4 = pPVar9;
        }
        else if (pPVar9 != (PQElem *)0x0) {
          *(float *)(local_28 + -4) = local_68;
          *(int *)(local_28 + -8) = iVar8;
        }
        pPVar4 = (PQElem *)((uint)pPVar4 & 0xffff0000);
        std::
        __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
                  (local_2c,((int)local_28 - (int)local_2c >> 3) + -1,0,
                   *(undefined4 *)(local_28 + -8),*(undefined4 *)(local_28 + -4),pPVar4);
        local_70 = *(float *)(local_2c + 4);
        iVar7 = *(int *)this;
        iVar6 = *(int *)(this + 4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar7 * iVar6);
  }
  while (param_1 = param_1 + -1, -1 < param_1) {
    param_2[param_1] = *(int *)local_2c;
    uVar1 = *(undefined4 *)(local_28 + -8);
    uVar2 = *(undefined4 *)(local_28 + -4);
    iVar7 = *(int *)local_2c;
    *(int *)(local_28 + -4) = *(int *)(local_2c + 4);
    *(int *)(local_28 + -8) = iVar7;
    pPVar4 = (PQElem *)((uint)pPVar4 & 0xffff0000);
    std::
    __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,int,dice::bf::ai::(anonymous_namespace)::PQElem,std::less<dice::bf::ai::(anonymous_namespace)::PQElem>>
              (local_2c,0,(int)(local_28 + (-8 - (int)local_2c)) >> 3,uVar1,uVar2,pPVar4);
    local_28 = local_28 + -8;
  }
  std::__destroy_aux<dice::bf::ai::(anonymous_namespace)::PQElem*>
            (local_2c,local_28,(uint)piVar11 & 0xffff0000);
  std::
  __simple_alloc<dice::bf::ai::(anonymous_namespace)::PQElem,std::__default_alloc_template<true,0>>
  ::deallocate(local_2c,(int)local_24 - (int)local_2c >> 3);
  return;
}

