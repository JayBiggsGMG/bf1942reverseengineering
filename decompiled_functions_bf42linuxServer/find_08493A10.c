// Original: find
// Cleaned: find
// Address: 0x08493A10


/* std::_Rb_tree<dice::bf::ai::AITemplatePlugIn*, std::pair<dice::bf::ai::AITemplatePlugIn* const,
   std::string >, std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn* const, std::string > >,
   std::less<dice::bf::ai::AITemplatePlugIn*>,
   std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn* const, std::string > >
   >::find(dice::bf::ai::AITemplatePlugIn* const&) const */

AITemplatePlugIn **
std::
_Rb_tree<dice::bf::ai::AITemplatePlugIn*,std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::less<dice::bf::ai::AITemplatePlugIn*>,std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>>
::find(AITemplatePlugIn **param_1)

{
  AITemplatePlugIn *pAVar1;
  AITemplatePlugIn *pAVar2;
  AITemplatePlugIn *pAVar3;
  AITemplatePlugIn *pAVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pAVar1 = (AITemplatePlugIn *)*in_stack_00000008;
  pAVar4 = pAVar1;
  if (*(AITemplatePlugIn **)(pAVar1 + 4) != (AITemplatePlugIn *)0x0) {
    pAVar2 = *(AITemplatePlugIn **)(pAVar1 + 4);
    do {
      if (*(uint *)(pAVar2 + 0x10) < *in_stack_0000000c) {
        pAVar3 = *(AITemplatePlugIn **)(pAVar2 + 0xc);
      }
      else {
        pAVar3 = *(AITemplatePlugIn **)(pAVar2 + 8);
        pAVar4 = pAVar2;
      }
      pAVar2 = pAVar3;
    } while (pAVar3 != (AITemplatePlugIn *)0x0);
  }
  if ((pAVar4 == pAVar1) || (*in_stack_0000000c < *(uint *)(pAVar4 + 0x10))) {
    pAVar4 = pAVar1;
  }
  *param_1 = pAVar4;
  return param_1;
}

