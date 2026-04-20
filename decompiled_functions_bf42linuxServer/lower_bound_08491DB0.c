// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08491DB0


/* std::_Rb_tree<dice::bf::ai::AITemplate*, std::pair<dice::bf::ai::AITemplate* const, std::string
   >, std::_Select1st<std::pair<dice::bf::ai::AITemplate* const, std::string > >,
   std::less<dice::bf::ai::AITemplate*>, std::allocator<std::pair<dice::bf::ai::AITemplate* const,
   std::string > > >::lower_bound(dice::bf::ai::AITemplate* const&) */

AITemplate **
std::
_Rb_tree<dice::bf::ai::AITemplate*,std::pair<dice::bf::ai::AITemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplate*const,std::string>>,std::less<dice::bf::ai::AITemplate*>,std::allocator<std::pair<dice::bf::ai::AITemplate*const,std::string>>>
::lower_bound(AITemplate **param_1)

{
  AITemplate *pAVar1;
  AITemplate *pAVar2;
  AITemplate *pAVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pAVar1 = (AITemplate *)*in_stack_00000008;
  if (*(AITemplate **)(pAVar1 + 4) != (AITemplate *)0x0) {
    pAVar2 = *(AITemplate **)(pAVar1 + 4);
    do {
      if (*(uint *)(pAVar2 + 0x10) < *in_stack_0000000c) {
        pAVar3 = *(AITemplate **)(pAVar2 + 0xc);
      }
      else {
        pAVar3 = *(AITemplate **)(pAVar2 + 8);
        pAVar1 = pAVar2;
      }
      pAVar2 = pAVar3;
    } while (pAVar3 != (AITemplate *)0x0);
  }
  *param_1 = pAVar1;
  return param_1;
}

