// Original: ~SAI
// Cleaned: SAI
// Address: 0x08637220


/* dice::bf::ai::SAI::~SAI() */

void __thiscall dice::bf::ai::SAI::~SAI(SAI *this)

{
  SAIMap *this_00;
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = IAISettings::instance;
  *(undefined ***)this = &PTR_addStrategy_087107c8;
  cVar2 = (**(code **)(*piVar1 + 0x70))(piVar1);
  if (cVar2 != '\0') {
    for (uVar3 = 0; uVar3 < (uint)(*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2);
        uVar3 = uVar3 + 1) {
      SAIMapRenderUtil::releaseRenderInfo(*(SAIMapRendInfo **)(*(int *)(this + 0x38) + uVar3 * 4));
    }
  }
  this_00 = *(SAIMap **)(this + 4);
  if (this_00 != (SAIMap *)0x0) {
    SAIMap::~SAIMap(this_00);
    operator_delete(this_00);
  }
  if (*(int *)(this + 0x224) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this + 0x220),*(_Rb_tree_node **)(*(int *)(this + 0x220) + 4));
    *(int *)(*(int *)(this + 0x220) + 8) = *(int *)(this + 0x220);
    *(undefined4 *)(*(int *)(this + 0x220) + 4) = 0;
    *(int *)(*(int *)(this + 0x220) + 0xc) = *(int *)(this + 0x220);
    *(undefined4 *)(this + 0x224) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x220),1);
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x204));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x204),0xc);
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x200));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x200),0xc);
  if (*(int *)(this + 0x1f8) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this + 500),*(_Rb_tree_node **)(*(int *)(this + 500) + 4));
    *(int *)(*(int *)(this + 500) + 8) = *(int *)(this + 500);
    *(undefined4 *)(*(int *)(this + 500) + 4) = 0;
    *(int *)(*(int *)(this + 500) + 0xc) = *(int *)(this + 500);
    *(undefined4 *)(this + 0x1f8) = 0;
  }
  uVar3 = std::
          __simple_alloc<std::_Rb_tree_node<std::pair<int_const,int>>,std::__default_alloc_template<true,0>>
          ::deallocate(*(_Rb_tree_node **)(this + 500),1);
  if (*(int *)(this + 0x1ec) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this + 0x1e8),*(_Rb_tree_node **)(*(int *)(this + 0x1e8) + 4));
    *(int *)(*(int *)(this + 0x1e8) + 8) = *(int *)(this + 0x1e8);
    *(undefined4 *)(*(int *)(this + 0x1e8) + 4) = 0;
    uVar3 = *(uint *)(this + 0x1e8);
    *(uint *)(uVar3 + 0xc) = uVar3;
    *(undefined4 *)(this + 0x1ec) = 0;
  }
  uVar4 = uVar3;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,int>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x1e8),1);
  std::__destroy_aux<dice::bf::ai::StrategyContainer*>
            (*(undefined4 *)(this + 0xf4),*(undefined4 *)(this + 0xf8),uVar3 & 0xffff0000,uVar4);
  std::__simple_alloc<dice::bf::ai::StrategyContainer,std::__default_alloc_template<true,0>>::
  deallocate(*(StrategyContainer **)(this + 0xf4),
             (*(int *)(this + 0xfc) - (int)*(StrategyContainer **)(this + 0xf4) >> 2) * -0x33333333)
  ;
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0xf0));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xf0),0xc);
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0xec));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xec),0xc);
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0xe8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xe8),0xc);
  if (*(int *)(this + 0xe0) != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + 0xdc),*(_Rb_tree_node **)(*(int *)(this + 0xdc) + 4));
    *(int *)(*(int *)(this + 0xdc) + 8) = *(int *)(this + 0xdc);
    *(undefined4 *)(*(int *)(this + 0xdc) + 4) = 0;
    *(int *)(*(int *)(this + 0xdc) + 0xc) = *(int *)(this + 0xdc);
    *(undefined4 *)(this + 0xe0) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (*(_Rb_tree_node **)(this + 0xdc),1);
  if (*(int *)(this + 0xd4) != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + 0xd0),*(_Rb_tree_node **)(*(int *)(this + 0xd0) + 4));
    *(int *)(*(int *)(this + 0xd0) + 8) = *(int *)(this + 0xd0);
    *(undefined4 *)(*(int *)(this + 0xd0) + 4) = 0;
    *(int *)(*(int *)(this + 0xd0) + 0xc) = *(int *)(this + 0xd0);
    *(undefined4 *)(this + 0xd4) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (*(_Rb_tree_node **)(this + 0xd0),1);
  std::__simple_alloc<dice::bf::ai::SAI::BotGroup*,std::__default_alloc_template<true,0>>::
  deallocate(*(BotGroup ***)(this + 0x88),
             *(int *)(this + 0x90) - (int)*(BotGroup ***)(this + 0x88) >> 2);
  if (*(int *)(this + 0x80) != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + 0x7c),*(_Rb_tree_node **)(*(int *)(this + 0x7c) + 4));
    *(int *)(*(int *)(this + 0x7c) + 8) = *(int *)(this + 0x7c);
    *(undefined4 *)(*(int *)(this + 0x7c) + 4) = 0;
    *(int *)(*(int *)(this + 0x7c) + 0xc) = *(int *)(this + 0x7c);
    *(undefined4 *)(this + 0x80) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (*(_Rb_tree_node **)(this + 0x7c),1);
  std::__simple_alloc<dice::bf::ai::Bot*,std::__default_alloc_template<true,0>>::deallocate
            (*(Bot ***)(this + 0x70),*(int *)(this + 0x78) - (int)*(Bot ***)(this + 0x70) >> 2);
  std::__simple_alloc<dice::bf::ai::Bot*,std::__default_alloc_template<true,0>>::deallocate
            (*(Bot ***)(this + 100),*(int *)(this + 0x6c) - (int)*(Bot ***)(this + 100) >> 2);
  std::_List_base<std::pair<int,int>,std::allocator<std::pair<int,int>>>::clear
            ((_List_base<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)(this + 0x60));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x60),0x10);
  std::__simple_alloc<dice::bf::ai::SAI::BotInfo*,std::__default_alloc_template<true,0>>::deallocate
            (*(BotInfo ***)(this + 0x54),
             *(int *)(this + 0x5c) - (int)*(BotInfo ***)(this + 0x54) >> 2);
  if (*(int *)(this + 0x4c) != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + 0x48),*(_Rb_tree_node **)(*(int *)(this + 0x48) + 4));
    *(int *)(*(int *)(this + 0x48) + 8) = *(int *)(this + 0x48);
    *(undefined4 *)(*(int *)(this + 0x48) + 4) = 0;
    *(int *)(*(int *)(this + 0x48) + 0xc) = *(int *)(this + 0x48);
    *(undefined4 *)(this + 0x4c) = 0;
  }
  std::__simple_alloc<std::_Rb_tree_node<int>,std::__default_alloc_template<true,0>>::deallocate
            (*(_Rb_tree_node **)(this + 0x48),1);
  std::__simple_alloc<dice::bf::ai::SAIMapRendInfo*,std::__default_alloc_template<true,0>>::
  deallocate(*(SAIMapRendInfo ***)(this + 0x38),
             *(int *)(this + 0x40) - (int)*(SAIMapRendInfo ***)(this + 0x38) >> 2);
  operator_delete(this);
  return;
}

