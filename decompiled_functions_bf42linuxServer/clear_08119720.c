// Original: clear
// Cleaned: clear
// Address: 0x08119720


/* dice::bf::ActionBuffer::clear(int) */

void __thiscall dice::bf::ActionBuffer::clear(ActionBuffer *this,int param_1)

{
  uint uVar1;
  PlayerInput local_fc [220];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  std::_List_base<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::clear
            ((_List_base<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>> *)
             this);
  uVar1 = 0;
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0x20) = param_1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  do {
    *(undefined4 *)(local_fc + uVar1 * 4) = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x37);
  PlayerAction::set((PlayerAction *)(this + 0xc),local_fc);
  return;
}

