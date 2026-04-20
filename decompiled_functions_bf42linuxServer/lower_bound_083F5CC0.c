// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x083F5CC0


/* std::_Rb_tree<dice::ref2::io::Console*, dice::ref2::io::Console*,
   std::_Identity<dice::ref2::io::Console*>, std::less<dice::ref2::io::Console*>,
   std::allocator<dice::ref2::io::Console*> >::lower_bound(dice::ref2::io::Console* const&) */

Console **
std::
_Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
::lower_bound(Console **param_1)

{
  Console *pCVar1;
  Console *pCVar2;
  Console *pCVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pCVar1 = (Console *)*in_stack_00000008;
  if (*(Console **)(pCVar1 + 4) != (Console *)0x0) {
    pCVar2 = *(Console **)(pCVar1 + 4);
    do {
      if (*(uint *)(pCVar2 + 0x10) < *in_stack_0000000c) {
        pCVar3 = *(Console **)(pCVar2 + 0xc);
      }
      else {
        pCVar3 = *(Console **)(pCVar2 + 8);
        pCVar1 = pCVar2;
      }
      pCVar2 = pCVar3;
    } while (pCVar3 != (Console *)0x0);
  }
  *param_1 = pCVar1;
  return param_1;
}

