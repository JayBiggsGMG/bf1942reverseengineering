// Original: find
// Cleaned: find
// Address: 0x086492E0


/* std::_Rb_tree<dice::bf::ai::AIStrategicObject*, std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >,
   std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   >, std::less<dice::bf::ai::AIStrategicObject*>,
   std::allocator<std::pair<dice::bf::ai::AIStrategicObject* const,
   std::list<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> > >
   > >::find(dice::bf::ai::AIStrategicObject* const&) */

AIStrategicObject **
std::
_Rb_tree<dice::bf::ai::AIStrategicObject*,std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>,std::less<dice::bf::ai::AIStrategicObject*>,std::allocator<std::pair<dice::bf::ai::AIStrategicObject*const,std::list<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>>>
::find(AIStrategicObject **param_1)

{
  AIStrategicObject *pAVar1;
  AIStrategicObject *pAVar2;
  AIStrategicObject *pAVar3;
  AIStrategicObject *pAVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pAVar1 = (AIStrategicObject *)*in_stack_00000008;
  pAVar4 = pAVar1;
  if (*(AIStrategicObject **)(pAVar1 + 4) != (AIStrategicObject *)0x0) {
    pAVar2 = *(AIStrategicObject **)(pAVar1 + 4);
    do {
      if (*(uint *)(pAVar2 + 0x10) < *in_stack_0000000c) {
        pAVar3 = *(AIStrategicObject **)(pAVar2 + 0xc);
      }
      else {
        pAVar3 = *(AIStrategicObject **)(pAVar2 + 8);
        pAVar4 = pAVar2;
      }
      pAVar2 = pAVar3;
    } while (pAVar3 != (AIStrategicObject *)0x0);
  }
  if ((pAVar4 == pAVar1) || (*in_stack_0000000c < *(uint *)(pAVar4 + 0x10))) {
    *param_1 = pAVar1;
  }
  else {
    *param_1 = pAVar4;
  }
  return param_1;
}

