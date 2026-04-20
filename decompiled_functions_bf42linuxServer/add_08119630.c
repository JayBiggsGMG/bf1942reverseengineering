// Original: add
// Cleaned: add
// Address: 0x08119630


/* dice::bf::ActionBuffer::add(dice::bf::PlayerAction const&) */

int __thiscall dice::bf::ActionBuffer::add(ActionBuffer *this,PlayerAction *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_3c = *(undefined4 *)param_1;
  local_38 = *(undefined4 *)(param_1 + 4);
  local_34 = *(undefined4 *)(param_1 + 8);
  local_30 = *(undefined4 *)(param_1 + 0xc);
  local_2c = *(undefined4 *)(param_1 + 0x10);
  local_28 = *(undefined4 *)(this + 4);
  iVar1 = *(int *)this;
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  piVar2 = (int *)std::
                  __simple_alloc<std::_List_node<dice::bf::ActionBufferEntry>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
  if ((PlayerAction *)(piVar2 + 2) != (PlayerAction *)0x0) {
    PlayerAction::PlayerAction((PlayerAction *)(piVar2 + 2),(PlayerAction *)&local_3c);
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return *(int *)(*(int *)this + 4) + 8;
}

