// Original: getPotentialObstacles
// Cleaned: getPotentialObstacles
// Address: 0x08534800


/* dice::bf::ai::BotMain::getPotentialObstacles(std::list<unsigned int, std::allocator<unsigned int>
   >&) const */

void __thiscall dice::bf::ai::BotMain::getPotentialObstacles(BotMain *this,list *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_40;
  int local_3c;
  int *local_2c;
  
  uVar2 = checkpointPassed(char*)::mask;
  uVar3 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  currentCheckpoint = uVar3;
  *(char **)(codeCheckpointsStr + uVar3 * 4) = "->getPotentialObstacles";
  *(undefined4 *)(codeCheckpointsInt + uVar3 * 4) = 0;
  local_40 = *(int *)(*(int *)(this + 0x188) + 8);
  if (local_40 != *(int *)(this + 0x188)) {
    do {
      iVar1 = local_40;
      local_3c = *(int *)param_1;
      local_2c = (int *)std::
                        __simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
      if (local_2c != (int *)0xfffffff8) {
        local_2c[2] = *(int *)(iVar1 + 0x10);
      }
      *local_2c = local_3c;
      local_2c[1] = *(int *)(local_3c + 4);
      **(int **)(local_3c + 4) = (int)local_2c;
      *(int **)(local_3c + 4) = local_2c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_40);
      uVar2 = checkpointPassed(char*)::mask;
      uVar3 = currentCheckpoint;
    } while (local_40 != *(int *)(this + 0x188));
  }
  uVar2 = uVar3 + 1 & uVar2;
  currentCheckpoint = uVar2;
  *(char **)(codeCheckpointsStr + uVar2 * 4) = "<-getPotentialObstacles";
  *(undefined4 *)(codeCheckpointsInt + uVar2 * 4) = 0;
  return;
}

