// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x086548E0


/* std::vector<dice::bf::ai::(anonymous namespace)::PQElem, std::allocator<dice::bf::ai::(anonymous
   namespace)::PQElem> >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous
   namespace)::PQElem*, std::vector<dice::bf::ai::(anonymous namespace)::PQElem,
   std::allocator<dice::bf::ai::(anonymous namespace)::PQElem> > >, dice::bf::ai::(anonymous
   namespace)::PQElem const&) */

void __thiscall
std::
vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>
::_M_insert_aux(vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint in_stack_ffffffc4;
  uint uVar8;
  uint local_2c;
  int local_28;
  undefined4 *local_18 [2];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar5 = (int)puVar1 - *(int *)this >> 3;
    local_28 = 1;
    if (iVar5 != 0) {
      local_28 = iVar5 * 2;
    }
    local_2c = 0;
    if (local_28 != 0) {
      in_stack_ffffffc4 = local_28 << 3;
      local_2c = __default_alloc_template<true,0>::allocate(in_stack_ffffffc4);
    }
    uVar8 = in_stack_ffffffc4 & 0xffff0000;
    uVar7 = local_2c;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>>
              (local_18,*(undefined4 *)this,param_2,local_2c,uVar8);
    if (local_18[0] != (undefined4 *)0x0) {
      uVar2 = *param_3;
      local_18[0][1] = param_3[1];
      *local_18[0] = uVar2;
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>>
              (local_18,param_2,*(undefined4 *)(this + 4),local_18[0] + 2,uVar7 & 0xffff0000);
    __destroy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::(anonymous_namespace)::PQElem*,std::vector<dice::bf::ai::(anonymous_namespace)::PQElem,std::allocator<dice::bf::ai::(anonymous_namespace)::PQElem>>>>
              (*(undefined4 *)this,*(undefined4 *)(this + 4),uVar8 & 0xffff0000);
    iVar5 = *(int *)(this + 8) - (int)*(void **)this >> 3;
    if (iVar5 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar5 << 3);
    }
    *(undefined4 **)(this + 4) = local_18[0];
    *(uint *)this = local_2c;
    *(uint *)(this + 8) = local_2c + local_28 * 8;
  }
  else {
    puVar6 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar1[1] = puVar1[-1];
      puVar6 = *(undefined4 **)(this + 4);
    }
    *(undefined4 **)(this + 4) = puVar6 + 2;
    uVar2 = param_3[1];
    uVar3 = *param_3;
    iVar5 = (int)(puVar6 + -2) - (int)param_2 >> 3;
    puVar1 = puVar6 + -2;
    for (; 0 < iVar5; iVar5 = iVar5 + -1) {
      uVar4 = puVar1[-2];
      puVar6[-1] = puVar1[-1];
      puVar6[-2] = uVar4;
      puVar1 = puVar1 + -2;
      puVar6 = puVar6 + -2;
    }
    param_2[1] = uVar2;
    *param_2 = uVar3;
  }
  return;
}

