// Original: find
// Cleaned: find
// Address: 0x08491EF0


/* std::_Rb_tree<dice::bf::ai::AITemplate*, std::pair<dice::bf::ai::AITemplate* const, std::string
   >, std::_Select1st<std::pair<dice::bf::ai::AITemplate* const, std::string > >,
   std::less<dice::bf::ai::AITemplate*>, std::allocator<std::pair<dice::bf::ai::AITemplate* const,
   std::string > > >::find(dice::bf::ai::AITemplate* const&) const */

AITemplate **
std::
_Rb_tree<dice::bf::ai::AITemplate*,std::pair<dice::bf::ai::AITemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplate*const,std::string>>,std::less<dice::bf::ai::AITemplate*>,std::allocator<std::pair<dice::bf::ai::AITemplate*const,std::string>>>
::find(AITemplate **param_1)

{
  AITemplate *pAVar1;
  AITemplate *pAVar2;
  AITemplate *pAVar3;
  AITemplate *pAVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pAVar1 = (AITemplate *)*in_stack_00000008;
  pAVar4 = pAVar1;
  if (*(AITemplate **)(pAVar1 + 4) != (AITemplate *)0x0) {
    pAVar2 = *(AITemplate **)(pAVar1 + 4);
    do {
      if (*(uint *)(pAVar2 + 0x10) < *in_stack_0000000c) {
        pAVar3 = *(AITemplate **)(pAVar2 + 0xc);
      }
      else {
        pAVar3 = *(AITemplate **)(pAVar2 + 8);
        pAVar4 = pAVar2;
      }
      pAVar2 = pAVar3;
    } while (pAVar3 != (AITemplate *)0x0);
  }
  if ((pAVar4 == pAVar1) || (*in_stack_0000000c < *(uint *)(pAVar4 + 0x10))) {
    pAVar4 = pAVar1;
  }
  *param_1 = pAVar4;
  return param_1;
}

