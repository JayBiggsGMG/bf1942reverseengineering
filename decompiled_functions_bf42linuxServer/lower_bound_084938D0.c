// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x084938D0


/* std::_Rb_tree<dice::bf::ai::AITemplatePlugIn*, std::pair<dice::bf::ai::AITemplatePlugIn* const,
   std::string >, std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn* const, std::string > >,
   std::less<dice::bf::ai::AITemplatePlugIn*>,
   std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn* const, std::string > >
   >::lower_bound(dice::bf::ai::AITemplatePlugIn* const&) */

AITemplatePlugIn **
std::
_Rb_tree<dice::bf::ai::AITemplatePlugIn*,std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::less<dice::bf::ai::AITemplatePlugIn*>,std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>>
::lower_bound(AITemplatePlugIn **param_1)

{
  AITemplatePlugIn *pAVar1;
  AITemplatePlugIn *pAVar2;
  AITemplatePlugIn *pAVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pAVar1 = (AITemplatePlugIn *)*in_stack_00000008;
  if (*(AITemplatePlugIn **)(pAVar1 + 4) != (AITemplatePlugIn *)0x0) {
    pAVar2 = *(AITemplatePlugIn **)(pAVar1 + 4);
    do {
      if (*(uint *)(pAVar2 + 0x10) < *in_stack_0000000c) {
        pAVar3 = *(AITemplatePlugIn **)(pAVar2 + 0xc);
      }
      else {
        pAVar3 = *(AITemplatePlugIn **)(pAVar2 + 8);
        pAVar1 = pAVar2;
      }
      pAVar2 = pAVar3;
    } while (pAVar3 != (AITemplatePlugIn *)0x0);
  }
  *param_1 = pAVar1;
  return param_1;
}

