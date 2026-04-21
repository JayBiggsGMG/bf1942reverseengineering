// Original: find
// Cleaned: find
// Address: 0x085235B0


/* std::_Rb_tree<dice::bf::ai::WeaponTemplate*, std::pair<dice::bf::ai::WeaponTemplate* const,
   std::string >, std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate* const, std::string > >,
   std::less<dice::bf::ai::WeaponTemplate*>, std::allocator<std::pair<dice::bf::ai::WeaponTemplate*
   const, std::string > > >::find(dice::bf::ai::WeaponTemplate* const&) const */

WeaponTemplate **
std::
_Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
::find(WeaponTemplate **param_1)

{
  WeaponTemplate *pWVar1;
  WeaponTemplate *pWVar2;
  WeaponTemplate *pWVar3;
  WeaponTemplate *pWVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pWVar1 = (WeaponTemplate *)*in_stack_00000008;
  pWVar4 = pWVar1;
  if (*(WeaponTemplate **)(pWVar1 + 4) != (WeaponTemplate *)0x0) {
    pWVar2 = *(WeaponTemplate **)(pWVar1 + 4);
    do {
      if (*(uint *)(pWVar2 + 0x10) < *in_stack_0000000c) {
        pWVar3 = *(WeaponTemplate **)(pWVar2 + 0xc);
      }
      else {
        pWVar3 = *(WeaponTemplate **)(pWVar2 + 8);
        pWVar4 = pWVar2;
      }
      pWVar2 = pWVar3;
    } while (pWVar3 != (WeaponTemplate *)0x0);
  }
  if ((pWVar4 == pWVar1) || (*in_stack_0000000c < *(uint *)(pWVar4 + 0x10))) {
    pWVar4 = pWVar1;
  }
  *param_1 = pWVar4;
  return param_1;
}

