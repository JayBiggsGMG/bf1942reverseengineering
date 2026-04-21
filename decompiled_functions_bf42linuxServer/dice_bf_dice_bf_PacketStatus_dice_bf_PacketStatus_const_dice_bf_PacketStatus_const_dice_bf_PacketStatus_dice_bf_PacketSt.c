// Original: __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus_const&,dice::bf::PacketStatus_const*>,std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus&,dice::bf::PacketStatus*>>
// Cleaned: bf::PacketStatus
// Address: 0x0811D680


/* std::_Deque_iterator<dice::bf::PacketStatus, dice::bf::PacketStatus&, dice::bf::PacketStatus*>
   std::__uninitialized_copy_aux<std::_Deque_iterator<dice::bf::PacketStatus, dice::bf::PacketStatus
   const&, dice::bf::PacketStatus const*>, std::_Deque_iterator<dice::bf::PacketStatus,
   dice::bf::PacketStatus&, dice::bf::PacketStatus*> >(std::_Deque_iterator<dice::bf::PacketStatus,
   dice::bf::PacketStatus const&, dice::bf::PacketStatus const*>,
   std::_Deque_iterator<dice::bf::PacketStatus, dice::bf::PacketStatus const&,
   dice::bf::PacketStatus const*>, std::_Deque_iterator<dice::bf::PacketStatus,
   dice::bf::PacketStatus&, dice::bf::PacketStatus*>, __false_type) */

int * std::
      __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus_const&,dice::bf::PacketStatus_const*>,std::_Deque_iterator<dice::bf::PacketStatus,dice::bf::PacketStatus&,dice::bf::PacketStatus*>>
                (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,int param_5
                ,undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *in_stack_00000028;
  
  *param_1 = *in_stack_00000028;
  param_1[1] = in_stack_00000028[1];
  param_1[2] = in_stack_00000028[2];
  param_1[3] = in_stack_00000028[3];
  iVar3 = param_5;
  while (param_2 != param_6) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(param_2 + 5);
      *(undefined1 *)((int)puVar1 + 0x16) = *(undefined1 *)((int)param_2 + 0x16);
    }
    param_2 = (undefined4 *)((int)param_2 + 0x17);
    param_5 = iVar3;
    if (param_2 == param_4) {
      param_5 = iVar3 + 4;
      param_2 = *(undefined4 **)(iVar3 + 4);
      param_4 = (undefined4 *)((int)param_2 + 0x1fa);
    }
    iVar2 = *param_1;
    *param_1 = iVar2 + 0x17;
    iVar3 = param_5;
    if (iVar2 + 0x17 == param_1[2]) {
      iVar2 = param_1[3];
      param_1[3] = iVar2 + 4;
      iVar2 = *(int *)(iVar2 + 4);
      param_1[1] = iVar2;
      *param_1 = iVar2;
      param_1[2] = iVar2 + 0x1fa;
    }
  }
  return param_1;
}

