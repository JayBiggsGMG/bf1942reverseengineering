// Original: BAPConOr
// Cleaned: BAPConOr
// Address: 0x0855ACE0


/* dice::bf::ai::BAPConOr::BAPConOr(std::list<dice::bf::ai::BAPCondition*,
   std::allocator<dice::bf::ai::BAPCondition*> >&) */

void __thiscall dice::bf::ai::BAPConOr::BAPConOr(BAPConOr *this,list *param_1)

{
  int *local_1c;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
  _List_base((allocator *)(this + 8));
  *(undefined ***)this = &PTR_evaluate_0870c910;
  std::list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::operator=
            ((list<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             (this + 8),param_1);
  local_1c = (int *)**(int **)(this + 8);
  if (local_1c != *(int **)(this + 8)) {
    do {
      *(BAPConOr **)(local_1c[2] + 4) = this;
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 8));
  }
  return;
}

