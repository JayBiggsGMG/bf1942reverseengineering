// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0863EED0


/* std::vector<dice::bf::ai::StrategyContainer, std::allocator<dice::bf::ai::StrategyContainer>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::bf::ai::StrategyContainer*,
   std::vector<dice::bf::ai::StrategyContainer, std::allocator<dice::bf::ai::StrategyContainer> > >,
   dice::bf::ai::StrategyContainer const&) */

void __thiscall
std::vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::
_M_insert_aux(vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
              *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint in_stack_ffffffa4;
  uint uVar10;
  uint local_4c;
  int local_48;
  undefined4 *local_40 [12];
  
  puVar1 = *(undefined4 **)(this + 4);
  if (puVar1 == *(undefined4 **)(this + 8)) {
    iVar8 = (int)puVar1 - *(int *)this >> 2;
    local_48 = 1;
    if (iVar8 * -0x33333333 != 0) {
      local_48 = iVar8 * -0x66666666;
    }
    local_4c = 0;
    if (local_48 != 0) {
      in_stack_ffffffa4 = local_48 * 0x14;
      local_4c = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
    }
    uVar10 = in_stack_ffffffa4 & 0xffff0000;
    uVar9 = local_4c;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::StrategyContainer*,std::vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::StrategyContainer*,std::vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>>>
              (local_40,*(undefined4 *)this,param_2,local_4c,uVar10);
    if (local_40[0] != (undefined4 *)0x0) {
      *local_40[0] = *param_3;
      local_40[0][1] = param_3[1];
      local_40[0][2] = param_3[2];
      local_40[0][3] = param_3[3];
      local_40[0][4] = param_3[4];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::StrategyContainer*,std::vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::StrategyContainer*,std::vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),local_40[0] + 5,uVar9 & 0xffff0000);
    __destroy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::StrategyContainer*,std::vector<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>>>
              (*(undefined4 *)this,*(undefined4 *)(this + 4),uVar10 & 0xffff0000);
    iVar8 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar8 * -0x33333333 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar8 * 4);
    }
    *(undefined4 **)(this + 4) = local_40[0];
    *(uint *)this = local_4c;
    *(uint *)(this + 8) = local_4c + local_48 * 0x14;
  }
  else {
    iVar8 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-5];
      puVar1[1] = puVar1[-4];
      puVar1[2] = puVar1[-3];
      puVar1[3] = puVar1[-2];
      puVar1[4] = puVar1[-1];
      iVar8 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar8 + 0x14;
    uVar2 = *param_3;
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    uVar6 = param_3[4];
    puVar1 = (undefined4 *)(*(int *)(this + 4) + -0x28);
    iVar8 = ((int)puVar1 - (int)param_2 >> 2) * -0x33333333;
    puVar7 = (undefined4 *)(*(int *)(this + 4) + -0x14);
    for (; 0 < iVar8; iVar8 = iVar8 + -1) {
      puVar7[-5] = puVar1[-5];
      puVar7[-4] = puVar1[-4];
      puVar7[-1] = puVar1[-1];
      puVar7[-3] = puVar1[-3];
      puVar7[-2] = puVar1[-2];
      puVar1 = puVar1 + -5;
      puVar7 = puVar7 + -5;
    }
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[4] = uVar6;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
  }
  return;
}

