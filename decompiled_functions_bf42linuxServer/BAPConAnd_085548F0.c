// Original: BAPConAnd
// Cleaned: BAPConAnd
// Address: 0x085548F0


/* dice::bf::ai::BAPConAnd::BAPConAnd() */

void __thiscall dice::bf::ai::BAPConAnd::BAPConAnd(BAPConAnd *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c4c0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::
  _List_base((allocator *)(this + 8));
  *(undefined ***)this = &PTR_evaluate_0870c4a0;
  std::_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>>::clear
            ((_List_base<dice::bf::ai::BAPCondition*,std::allocator<dice::bf::ai::BAPCondition*>> *)
             (this + 8));
  return;
}

