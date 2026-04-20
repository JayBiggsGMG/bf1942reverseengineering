// Original: handleDeadBot
// Cleaned: handleDeadBot
// Address: 0x08638330


/* dice::bf::ai::SAI::handleDeadBot(int) */

void __thiscall dice::bf::ai::SAI::handleDeadBot(SAI *this,int param_1)

{
  BotInfo *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  this_00 = *(BotInfo **)(param_1 * 4 + *(int *)(this + 0x54));
  if (this_00 != (BotInfo *)0x0) {
    iVar1 = *(int *)(this_00 + 4);
    BotInfo::remove(this_00,(char *)this);
    iVar2 = *(int *)(this + 0x60);
    piVar3 = (int *)std::
                    __simple_alloc<std::_List_node<std::pair<int,int>>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar3 != (int *)0xfffffff8) {
      piVar3[3] = iVar1;
      piVar3[2] = param_1;
    }
    *piVar3 = iVar2;
    piVar3[1] = *(int *)(iVar2 + 4);
    **(undefined4 **)(iVar2 + 4) = piVar3;
    *(int **)(iVar2 + 4) = piVar3;
    BotInfo::setAsDead(*(SAI **)(param_1 * 4 + *(int *)(this + 0x54)));
  }
  return;
}

