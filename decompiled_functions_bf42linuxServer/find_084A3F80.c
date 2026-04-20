// Original: find
// Cleaned: find
// Address: 0x084A3F80


/* std::_Rb_tree<dice::bf::ai::IAIObject*, std::pair<dice::bf::ai::IAIObject* const, unsigned int>,
   std::_Select1st<std::pair<dice::bf::ai::IAIObject* const, unsigned int> >,
   std::less<dice::bf::ai::IAIObject*>, std::allocator<std::pair<dice::bf::ai::IAIObject* const,
   unsigned int> > >::find(dice::bf::ai::IAIObject* const&) const */

IAIObject **
std::
_Rb_tree<dice::bf::ai::IAIObject*,std::pair<dice::bf::ai::IAIObject*const,unsigned_int>,std::_Select1st<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>,std::less<dice::bf::ai::IAIObject*>,std::allocator<std::pair<dice::bf::ai::IAIObject*const,unsigned_int>>>
::find(IAIObject **param_1)

{
  IAIObject *pIVar1;
  IAIObject *pIVar2;
  IAIObject *pIVar3;
  IAIObject *pIVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IAIObject *)*in_stack_00000008;
  pIVar4 = pIVar1;
  if (*(IAIObject **)(pIVar1 + 4) != (IAIObject *)0x0) {
    pIVar2 = *(IAIObject **)(pIVar1 + 4);
    do {
      if (*(uint *)(pIVar2 + 0x10) < *in_stack_0000000c) {
        pIVar3 = *(IAIObject **)(pIVar2 + 0xc);
      }
      else {
        pIVar3 = *(IAIObject **)(pIVar2 + 8);
        pIVar4 = pIVar2;
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IAIObject *)0x0);
  }
  if ((pIVar4 == pIVar1) || (*in_stack_0000000c < *(uint *)(pIVar4 + 0x10))) {
    pIVar4 = pIVar1;
  }
  *param_1 = pIVar4;
  return param_1;
}

