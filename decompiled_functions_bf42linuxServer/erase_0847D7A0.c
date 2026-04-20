// Original: erase
// Cleaned: erase
// Address: 0x0847D7A0


/* std::_Rb_tree<int, std::pair<int const, dice::bf::ai::PlayerLODStats>,
   std::_Select1st<std::pair<int const, dice::bf::ai::PlayerLODStats> >, std::less<int>,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> >
   >::erase(std::_Rb_tree_iterator<std::pair<int const, dice::bf::ai::PlayerLODStats>, std::pair<int
   const, dice::bf::ai::PlayerLODStats>&, std::pair<int const, dice::bf::ai::PlayerLODStats>*>,
   std::_Rb_tree_iterator<std::pair<int const, dice::bf::ai::PlayerLODStats>, std::pair<int const,
   dice::bf::ai::PlayerLODStats>&, std::pair<int const, dice::bf::ai::PlayerLODStats>*>) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
::erase(_Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
        *this,_Rb_tree_base_iterator *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node *p_Var4;
  
  bVar2 = false;
  iVar1 = *(int *)this;
  p_Var3 = *(_Rb_tree_node_base **)param_2;
  if ((p_Var3 == *(_Rb_tree_node_base **)(iVar1 + 8)) && (*param_3 == iVar1)) {
    bVar2 = true;
  }
  if (bVar2) {
    if (*(int *)(this + 4) != 0) {
      _M_erase(this,*(_Rb_tree_node **)(iVar1 + 4));
      *(int *)(*(int *)this + 8) = *(int *)this;
      *(undefined4 *)(*(int *)this + 4) = 0;
      *(int *)(*(int *)this + 0xc) = *(int *)this;
      *(undefined4 *)(this + 4) = 0;
    }
  }
  else if (p_Var3 != (_Rb_tree_node_base *)*param_3) {
    do {
      _Rb_tree_base_iterator::_M_increment(param_2);
      p_Var4 = (_Rb_tree_node *)
               _Rb_tree_rebalance_for_erase
                         (p_Var3,(_Rb_tree_node_base **)(*(int *)this + 4),
                          (_Rb_tree_node_base **)(*(int *)this + 8),
                          (_Rb_tree_node_base **)(*(int *)this + 0xc));
      dice::bf::ai::PlayerLODStats::~PlayerLODStats((PlayerLODStats *)(p_Var4 + 0x14));
      __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var4,1);
      *(int *)(this + 4) = *(int *)(this + 4) + -1;
      p_Var3 = *(_Rb_tree_node_base **)param_2;
    } while (p_Var3 != (_Rb_tree_node_base *)*param_3);
  }
  return;
}

