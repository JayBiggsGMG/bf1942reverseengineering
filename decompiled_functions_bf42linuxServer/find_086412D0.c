// Original: find
// Cleaned: find
// Address: 0x086412D0


/* std::_Rb_tree<dice::bf::ai::Strategy*, dice::bf::ai::Strategy*,
   std::_Identity<dice::bf::ai::Strategy*>, std::less<dice::bf::ai::Strategy*>,
   std::allocator<dice::bf::ai::Strategy*> >::find(dice::bf::ai::Strategy* const&) */

Strategy **
std::
_Rb_tree<dice::bf::ai::Strategy*,dice::bf::ai::Strategy*,std::_Identity<dice::bf::ai::Strategy*>,std::less<dice::bf::ai::Strategy*>,std::allocator<dice::bf::ai::Strategy*>>
::find(Strategy **param_1)

{
  Strategy *pSVar1;
  Strategy *pSVar2;
  Strategy *pSVar3;
  Strategy *pSVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pSVar1 = (Strategy *)*in_stack_00000008;
  pSVar4 = pSVar1;
  if (*(Strategy **)(pSVar1 + 4) != (Strategy *)0x0) {
    pSVar2 = *(Strategy **)(pSVar1 + 4);
    do {
      if (*(uint *)(pSVar2 + 0x10) < *in_stack_0000000c) {
        pSVar3 = *(Strategy **)(pSVar2 + 0xc);
      }
      else {
        pSVar3 = *(Strategy **)(pSVar2 + 8);
        pSVar4 = pSVar2;
      }
      pSVar2 = pSVar3;
    } while (pSVar3 != (Strategy *)0x0);
  }
  if ((pSVar4 == pSVar1) || (*in_stack_0000000c < *(uint *)(pSVar4 + 0x10))) {
    *param_1 = pSVar1;
  }
  else {
    *param_1 = pSVar4;
  }
  return param_1;
}

