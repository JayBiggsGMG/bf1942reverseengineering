// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08523470


/* std::_Rb_tree<dice::bf::ai::WeaponTemplate*, std::pair<dice::bf::ai::WeaponTemplate* const,
   std::string >, std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate* const, std::string > >,
   std::less<dice::bf::ai::WeaponTemplate*>, std::allocator<std::pair<dice::bf::ai::WeaponTemplate*
   const, std::string > > >::lower_bound(dice::bf::ai::WeaponTemplate* const&) */

WeaponTemplate **
std::
_Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
::lower_bound(WeaponTemplate **param_1)

{
  WeaponTemplate *pWVar1;
  WeaponTemplate *pWVar2;
  WeaponTemplate *pWVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pWVar1 = (WeaponTemplate *)*in_stack_00000008;
  if (*(WeaponTemplate **)(pWVar1 + 4) != (WeaponTemplate *)0x0) {
    pWVar2 = *(WeaponTemplate **)(pWVar1 + 4);
    do {
      if (*(uint *)(pWVar2 + 0x10) < *in_stack_0000000c) {
        pWVar3 = *(WeaponTemplate **)(pWVar2 + 0xc);
      }
      else {
        pWVar3 = *(WeaponTemplate **)(pWVar2 + 8);
        pWVar1 = pWVar2;
      }
      pWVar2 = pWVar3;
    } while (pWVar3 != (WeaponTemplate *)0x0);
  }
  *param_1 = pWVar1;
  return param_1;
}

