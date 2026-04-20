// Original: erase
// Cleaned: erase
// Address: 0x08538B80


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const, std::_List_iterator<std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >, std::_Select1st<std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, std::_List_iterator<std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> > > >::erase(std::_Rb_tree_iterator<std::pair<unsigned
   int const, std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >, std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >&, std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >*>, std::_Rb_tree_iterator<std::pair<unsigned int
   const, std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>,
   std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >, std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >&, std::pair<unsigned int const,
   std::_List_iterator<std::pair<float, dice::bf::ai::Bot::SoundEmittingObject*>, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>&, std::pair<float,
   dice::bf::ai::Bot::SoundEmittingObject*>*> >*>) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>>
::erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>,std::_Select1st<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>>
        *this,_Rb_tree_base_iterator *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  _Rb_tree_node_base *p_Var3;
  void *pvVar4;
  
  bVar2 = false;
  iVar1 = *(int *)this;
  p_Var3 = *(_Rb_tree_node_base **)param_2;
  if ((p_Var3 == *(_Rb_tree_node_base **)(iVar1 + 8)) && (*param_3 == iVar1)) {
    bVar2 = true;
  }
  if (bVar2) {
    if (*(int *)(this + 4) != 0) {
      _M_erase(*(_Rb_tree_node **)(iVar1 + 4));
      *(int *)(*(int *)this + 8) = *(int *)this;
      *(undefined4 *)(*(int *)this + 4) = 0;
      *(int *)(*(int *)this + 0xc) = *(int *)this;
      *(undefined4 *)(this + 4) = 0;
    }
  }
  else if (p_Var3 != (_Rb_tree_node_base *)*param_3) {
    do {
      _Rb_tree_base_iterator::_M_increment(param_2);
      iVar1 = *(int *)this;
      pvVar4 = (void *)_Rb_tree_rebalance_for_erase
                                 (p_Var3,(_Rb_tree_node_base **)(iVar1 + 4),
                                  (_Rb_tree_node_base **)(iVar1 + 8),
                                  (_Rb_tree_node_base **)(iVar1 + 0xc));
      __default_alloc_template<true,0>::deallocate(pvVar4,0x18);
      *(int *)(this + 4) = *(int *)(this + 4) + -1;
      p_Var3 = *(_Rb_tree_node_base **)param_2;
    } while (p_Var3 != (_Rb_tree_node_base *)*param_3);
  }
  return;
}

