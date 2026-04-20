// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x084A83C0


/* std::_Rb_tree<dice::bf::ai::KitTemplate*, std::pair<dice::bf::ai::KitTemplate* const, std::string
   >, std::_Select1st<std::pair<dice::bf::ai::KitTemplate* const, std::string > >,
   std::less<dice::bf::ai::KitTemplate*>, std::allocator<std::pair<dice::bf::ai::KitTemplate* const,
   std::string > > >::lower_bound(dice::bf::ai::KitTemplate* const&) */

KitTemplate **
std::
_Rb_tree<dice::bf::ai::KitTemplate*,std::pair<dice::bf::ai::KitTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::less<dice::bf::ai::KitTemplate*>,std::allocator<std::pair<dice::bf::ai::KitTemplate*const,std::string>>>
::lower_bound(KitTemplate **param_1)

{
  KitTemplate *pKVar1;
  KitTemplate *pKVar2;
  KitTemplate *pKVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pKVar1 = (KitTemplate *)*in_stack_00000008;
  if (*(KitTemplate **)(pKVar1 + 4) != (KitTemplate *)0x0) {
    pKVar2 = *(KitTemplate **)(pKVar1 + 4);
    do {
      if (*(uint *)(pKVar2 + 0x10) < *in_stack_0000000c) {
        pKVar3 = *(KitTemplate **)(pKVar2 + 0xc);
      }
      else {
        pKVar3 = *(KitTemplate **)(pKVar2 + 8);
        pKVar1 = pKVar2;
      }
      pKVar2 = pKVar3;
    } while (pKVar3 != (KitTemplate *)0x0);
  }
  *param_1 = pKVar1;
  return param_1;
}

