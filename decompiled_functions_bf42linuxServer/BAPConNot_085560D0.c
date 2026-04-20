// Original: BAPConNot
// Cleaned: BAPConNot
// Address: 0x085560D0


/* dice::bf::ai::BAPConNot::BAPConNot(dice::bf::ai::BAPCondition*) */

void __thiscall dice::bf::ai::BAPConNot::BAPConNot(BAPConNot *this,BAPCondition *param_1)

{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
  _List_base((allocator *)(this + 8));
  *(undefined ***)this = &PTR_evaluate_0870c5e8;
  *(BAPConNot **)(param_1 + 4) = this;
  iVar1 = **(int **)(this + 8);
  piVar2 = (int *)std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                  ::_M_create_node((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>
                                    *)(this + 8),&param_1);
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

