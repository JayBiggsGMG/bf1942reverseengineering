// Original: BAPConNot
// Cleaned: BAPConNot
// Address: 0x085561F0


/* dice::bf::ai::BAPConNot::BAPConNot(std::list<dice::bf::ai::BAPCondition*,
   std::allocator<dice::bf::ai::BAPCondition*> >&) */

void __thiscall dice::bf::ai::BAPConNot::BAPConNot(BAPConNot *this,list *param_1)

{
  allocator *this_00;
  int iVar1;
  int *piVar2;
  
  this_00 = (allocator *)(this + 8);
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  *(undefined4 *)(this + 4) = 0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
  _List_base(this_00);
  *(undefined ***)this = &PTR_evaluate_0870c5e8;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             this_00);
  *(BAPConNot **)(*(int *)(**(int **)param_1 + 8) + 4) = this;
  iVar1 = *(int *)(this + 8);
  piVar2 = (int *)std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                  ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                    *)this_00,(BAPCondition **)(**(int **)param_1 + 8));
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

