// Original: BAPCombinerSerial
// Cleaned: BAPCombinerSerial
// Address: 0x085541C0


/* dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial(std::list<dice::bf::ai::BAPStatement*,
   std::allocator<dice::bf::ai::BAPStatement*> >&, int) */

void __thiscall
dice::bf::ai::BAPCombinerSerial::BAPCombinerSerial
          (BAPCombinerSerial *this,list *param_1,int param_2)

{
  int *local_1c;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870c428;
  std::_List_base<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::
  _List_base((allocator *)(this + 0x14));
  *(undefined ***)this = &PTR_execute_0870c468;
  this[0x1c] = (BAPCombinerSerial)0x1;
  *(int *)(this + 0x10) = param_2;
  std::list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>>::operator=
            ((list<dice::bf::ai::BAPStatement*,std::allocator<dice::bf::ai::BAPStatement*>> *)
             (this + 0x14),param_1);
  *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x14);
  local_1c = (int *)**(int **)(this + 0x14);
  if (local_1c != *(int **)(this + 0x14)) {
    do {
      *(BAPCombinerSerial **)(local_1c[2] + 4) = this;
      local_1c = (int *)*local_1c;
    } while (local_1c != (int *)*(int *)(this + 0x14));
  }
  return;
}

