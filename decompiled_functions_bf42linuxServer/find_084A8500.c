// Original: find
// Cleaned: find
// Address: 0x084A8500


/* std::_Rb_tree<dice::bf::ai::KitTemplate*, std::pair<dice::bf::ai::KitTemplate* const, std::string
   >, std::_Select1st<std::pair<dice::bf::ai::KitTemplate* const, std::string > >,
   std::less<dice::bf::ai::KitTemplate*>, std::allocator<std::pair<dice::bf::ai::KitTemplate* const,
   std::string > > >::find(dice::bf::ai::KitTemplate* const&) const */

KitTemplate **
std::
_Rb_tree<dice::bf::ai::KitTemplate*,std::pair<dice::bf::ai::KitTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::less<dice::bf::ai::KitTemplate*>,std::allocator<std::pair<dice::bf::ai::KitTemplate*const,std::string>>>
::find(KitTemplate **param_1)

{
  KitTemplate *pKVar1;
  KitTemplate *pKVar2;
  KitTemplate *pKVar3;
  KitTemplate *pKVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pKVar1 = (KitTemplate *)*in_stack_00000008;
  pKVar4 = pKVar1;
  if (*(KitTemplate **)(pKVar1 + 4) != (KitTemplate *)0x0) {
    pKVar2 = *(KitTemplate **)(pKVar1 + 4);
    do {
      if (*(uint *)(pKVar2 + 0x10) < *in_stack_0000000c) {
        pKVar3 = *(KitTemplate **)(pKVar2 + 0xc);
      }
      else {
        pKVar3 = *(KitTemplate **)(pKVar2 + 8);
        pKVar4 = pKVar2;
      }
      pKVar2 = pKVar3;
    } while (pKVar3 != (KitTemplate *)0x0);
  }
  if ((pKVar4 == pKVar1) || (*in_stack_0000000c < *(uint *)(pKVar4 + 0x10))) {
    pKVar4 = pKVar1;
  }
  *param_1 = pKVar4;
  return param_1;
}

