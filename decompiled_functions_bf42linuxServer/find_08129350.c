// Original: find
// Cleaned: find
// Address: 0x08129350


/* std::_Rb_tree<dice::bf::GameEventType, std::pair<dice::bf::GameEventType const,
   dice::bf::GameEventMaker*>, std::_Select1st<std::pair<dice::bf::GameEventType const,
   dice::bf::GameEventMaker*> >, std::less<dice::bf::GameEventType>,
   std::allocator<std::pair<dice::bf::GameEventType const, dice::bf::GameEventMaker*> >
   >::find(dice::bf::GameEventType const&) */

GameEventType *
std::
_Rb_tree<dice::bf::GameEventType,std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>,std::_Select1st<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>,std::less<dice::bf::GameEventType>,std::allocator<std::pair<dice::bf::GameEventType_const,dice::bf::GameEventMaker*>>>
::find(GameEventType *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000008;
  int *in_stack_0000000c;
  
  iVar1 = *in_stack_00000008;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(int *)(iVar2 + 0x10) < *in_stack_0000000c) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 == iVar1) || (*in_stack_0000000c < *(int *)(iVar4 + 0x10))) {
    *(int *)param_1 = iVar1;
  }
  else {
    *(int *)param_1 = iVar4;
  }
  return param_1;
}

