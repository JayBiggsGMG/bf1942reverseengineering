// Original: BAPCombinerSerial
// Cleaned: BAPCombinerSerial
// Address: 0x08554140


/* dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial(int, bool) */

void __thiscall
dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial(BAPCombinerSerial *this,int param_1,bool param_2)

{
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c428;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::
  _List_base((allocator *)(this + 0x14));
  *(undefined ***)this = &PTR_execute_0870c468;
  this[0x1c] = (BAPCombinerSerial)param_2;
  *(int *)(this + 0x10) = param_1;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::clear
            ((_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x14));
  *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x14);
  return;
}

