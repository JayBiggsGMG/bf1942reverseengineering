// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x0864FBC0


/* std::_Rb_tree<dice::bf::ai::AIStrategicArea*, std::pair<dice::bf::ai::AIStrategicArea* const,
   std::string >, std::_Select1st<std::pair<dice::bf::ai::AIStrategicArea* const, std::string > >,
   std::less<dice::bf::ai::AIStrategicArea*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicArea* const, std::string > >
   >::lower_bound(dice::bf::ai::AIStrategicArea* const&) */

AIStrategicArea **
std::
_Rb_tree<dice::bf::ai::AIStrategicArea*,std::pair<dice::bf::ai::AIStrategicArea*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::less<dice::bf::ai::AIStrategicArea*>,std::allocator<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>>
::lower_bound(AIStrategicArea **param_1)

{
  AIStrategicArea *pAVar1;
  AIStrategicArea *pAVar2;
  AIStrategicArea *pAVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pAVar1 = (AIStrategicArea *)*in_stack_00000008;
  if (*(AIStrategicArea **)(pAVar1 + 4) != (AIStrategicArea *)0x0) {
    pAVar2 = *(AIStrategicArea **)(pAVar1 + 4);
    do {
      if (*(uint *)(pAVar2 + 0x10) < *in_stack_0000000c) {
        pAVar3 = *(AIStrategicArea **)(pAVar2 + 0xc);
      }
      else {
        pAVar3 = *(AIStrategicArea **)(pAVar2 + 8);
        pAVar1 = pAVar2;
      }
      pAVar2 = pAVar3;
    } while (pAVar3 != (AIStrategicArea *)0x0);
  }
  *param_1 = pAVar1;
  return param_1;
}

