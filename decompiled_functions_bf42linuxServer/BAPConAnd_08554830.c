// Original: BAPConAnd
// Cleaned: BAPConAnd
// Address: 0x08554830


/* dice::bf::ai::BAPConAnd::BAPConAnd(std::list<dice::bf::ai::BAPCondition*,
   std::allocator<dice::bf::ai::BAPCondition*> >&) */

void __thiscall dice::bf::ai::BAPConAnd::BAPConAnd(BAPConAnd *this,list *param_1)

{
  int *local_1c;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
  _List_base((allocator *)(this + 8));
  *(undefined ***)this = &PTR_evaluate_0870c4a0;
  std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::operator=
            ((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             (this + 8),param_1);
  local_1c = (int *)**(int **)(this + 8);
  if (local_1c != *(int **)(this + 8)) {
    do {
      *(BAPConAnd **)(local_1c[2] + 4) = this;
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 8));
  }
  return;
}

