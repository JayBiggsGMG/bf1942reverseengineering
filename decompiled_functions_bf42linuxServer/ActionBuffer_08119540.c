// Original: ActionBuffer
// Cleaned: ActionBuffer
// Address: 0x08119540


/* dice::bf::ActionBuffer::ActionBuffer() */

void __thiscall dice::bf::ActionBuffer::ActionBuffer(ActionBuffer *this)

{
  undefined4 uVar1;
  uint uVar2;
  PlayerInput local_10c [220];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ActionBufferEntry>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0xffffffff;
  clear(this,0);
  uVar2 = 0;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  do {
    *(undefined4 *)(local_10c + uVar2 * 4) = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x37);
  PlayerAction::set((PlayerAction *)(this + 0xc),local_10c);
  return;
}

