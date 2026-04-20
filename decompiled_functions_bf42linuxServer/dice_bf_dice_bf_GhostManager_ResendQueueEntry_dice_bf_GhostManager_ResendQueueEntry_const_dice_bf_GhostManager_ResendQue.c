// Original: __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry_const&,dice::bf::GhostManager::ResendQueueEntry_const*>,std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry&,dice::bf::GhostManager::ResendQueueEntry*>>
// Cleaned: GhostManager::ResendQueueEntry
// Address: 0x0814B660


/* std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,
   dice::bf::GhostManager::ResendQueueEntry&, dice::bf::GhostManager::ResendQueueEntry*>
   std::__uninitialized_copy_aux<std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,
   dice::bf::GhostManager::ResendQueueEntry const&, dice::bf::GhostManager::ResendQueueEntry
   const*>, std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,
   dice::bf::GhostManager::ResendQueueEntry&, dice::bf::GhostManager::ResendQueueEntry*>
   >(std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,
   dice::bf::GhostManager::ResendQueueEntry const&, dice::bf::GhostManager::ResendQueueEntry
   const*>, std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,
   dice::bf::GhostManager::ResendQueueEntry const&, dice::bf::GhostManager::ResendQueueEntry
   const*>, std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,
   dice::bf::GhostManager::ResendQueueEntry&, dice::bf::GhostManager::ResendQueueEntry*>,
   __false_type) */

int * std::
      __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry_const&,dice::bf::GhostManager::ResendQueueEntry_const*>,std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry&,dice::bf::GhostManager::ResendQueueEntry*>>
                (int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,int param_5
                ,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000028;
  
  *param_1 = *in_stack_00000028;
  param_1[1] = in_stack_00000028[1];
  param_1[2] = in_stack_00000028[2];
  param_1[3] = in_stack_00000028[3];
  iVar4 = param_5;
  while (param_2 != param_6) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_2[1];
      *puVar1 = *param_2;
      puVar1[1] = uVar2;
    }
    param_2 = param_2 + 2;
    param_5 = iVar4;
    if (param_2 == param_4) {
      param_5 = iVar4 + 4;
      param_2 = *(undefined4 **)(iVar4 + 4);
      param_4 = param_2 + 0x80;
    }
    iVar3 = *param_1;
    *param_1 = iVar3 + 8;
    iVar4 = param_5;
    if (iVar3 + 8 == param_1[2]) {
      iVar3 = param_1[3];
      param_1[3] = iVar3 + 4;
      iVar3 = *(int *)(iVar3 + 4);
      param_1[1] = iVar3;
      *param_1 = iVar3;
      param_1[2] = iVar3 + 0x200;
    }
  }
  return param_1;
}

