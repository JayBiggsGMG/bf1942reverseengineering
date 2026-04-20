// Original: find
// Cleaned: find
// Address: 0x08613420


/* std::_Rb_tree<dice::bf::ai::BAPStatement*, std::pair<dice::bf::ai::BAPStatement* const,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> >,
   std::_Select1st<std::pair<dice::bf::ai::BAPStatement* const,
   std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > >,
   std::less<dice::bf::ai::BAPStatement*>, std::allocator<std::pair<dice::bf::ai::BAPStatement*
   const, std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel, int> > >
   >::find(dice::bf::ai::BAPStatement* const&) */

BAPStatement **
std::
_Rb_tree<dice::bf::ai::BAPStatement*,std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>,std::_Select1st<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>,std::less<dice::bf::ai::BAPStatement*>,std::allocator<std::pair<dice::bf::ai::BAPStatement*const,std::pair<dice::bf::ai::BotScriptDebugger::DebugLevel,int>>>>
::find(BAPStatement **param_1)

{
  BAPStatement *pBVar1;
  BAPStatement *pBVar2;
  BAPStatement *pBVar3;
  BAPStatement *pBVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pBVar1 = (BAPStatement *)*in_stack_00000008;
  pBVar4 = pBVar1;
  if (*(BAPStatement **)(pBVar1 + 4) != (BAPStatement *)0x0) {
    pBVar2 = *(BAPStatement **)(pBVar1 + 4);
    do {
      if (*(uint *)(pBVar2 + 0x10) < *in_stack_0000000c) {
        pBVar3 = *(BAPStatement **)(pBVar2 + 0xc);
      }
      else {
        pBVar3 = *(BAPStatement **)(pBVar2 + 8);
        pBVar4 = pBVar2;
      }
      pBVar2 = pBVar3;
    } while (pBVar3 != (BAPStatement *)0x0);
  }
  if ((pBVar4 == pBVar1) || (*in_stack_0000000c < *(uint *)(pBVar4 + 0x10))) {
    *param_1 = pBVar1;
  }
  else {
    *param_1 = pBVar4;
  }
  return param_1;
}

