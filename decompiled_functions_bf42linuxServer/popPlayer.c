// Original: popPlayer
// Cleaned: popPlayer
// Address: 0x08480510


/* dice::bf::ai::AIMain::popPlayer() */

undefined4 __thiscall dice::bf::ai::AIMain::popPlayer(AIMain *this)

{
  _List_node *p_Var1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint in_stack_ffffffcc;
  
  iVar3 = std::
          __distance<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
                    (**(undefined4 **)(this + 0x6c),*(undefined4 **)(this + 0x6c),
                     in_stack_ffffffcc & 0xffff0000);
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(**(int **)(this + 0x6c) + 8);
    p_Var1 = (_List_node *)**(undefined4 **)(this + 0x6c);
    iVar3 = *(int *)p_Var1;
    piVar2 = *(int **)(p_Var1 + 4);
    *(int **)(iVar3 + 4) = piVar2;
    *piVar2 = iVar3;
    std::
    __simple_alloc<std::_List_node<dice::ref2::world::IPlayer*>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var1,1);
  }
  return uVar4;
}

