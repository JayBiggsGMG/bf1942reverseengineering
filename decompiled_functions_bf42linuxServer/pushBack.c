// Original: pushBack
// Cleaned: pushBack
// Address: 0x081197C0


/* dice::bf::ActionBuffer::pushBack(dice::bf::PlayerAction&) */

undefined4 __thiscall dice::bf::ActionBuffer::pushBack(ActionBuffer *this,PlayerAction *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_2c = *(undefined4 *)param_1;
  local_28 = *(undefined4 *)(param_1 + 4);
  local_24 = *(undefined4 *)(param_1 + 8);
  local_20 = *(undefined4 *)(param_1 + 0xc);
  local_1c = *(undefined4 *)(param_1 + 0x10);
  local_18 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = *(int *)this;
  piVar2 = (int *)std::list<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>
                  ::_M_create_node((list<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>
                                    *)this,(ActionBufferEntry *)&local_2c);
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x14);
  return 1;
}

