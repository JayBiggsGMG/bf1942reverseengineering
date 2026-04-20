// Original: __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
// Cleaned: ai::sobOrdering
// Address: 0x0863F680


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, int, dice::bf::ai::AIStrategicObject*, dice::bf::ai::(anonymous
   namespace)::sobOrdering>(__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, int, int, dice::bf::ai::AIStrategicObject*, dice::bf::ai::(anonymous namespace)::sobOrdering)
    */

void std::
     __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
               (int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  AIStrategicObject *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longdouble lVar5;
  longdouble lVar6;
  
  iVar1 = param_2;
  while( true ) {
    iVar2 = iVar1 * 2;
    iVar3 = iVar2 + 2;
    if (param_3 <= iVar3) break;
    this = *(AIStrategicObject **)(param_1 + -4 + iVar3 * 4);
    lVar5 = (longdouble)
            dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                      (*(AIStrategicObject **)(param_1 + iVar3 * 4),param_5);
    lVar6 = (longdouble)
            dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength(this,param_5);
    if (lVar6 < (longdouble)(float)lVar5) {
      iVar3 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    iVar1 = iVar3;
  }
  iVar4 = iVar1;
  if (iVar3 == param_3) {
    iVar4 = iVar2 + 1;
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
  }
  __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
            (param_1,iVar4,param_2,param_4,param_5);
  return;
}

