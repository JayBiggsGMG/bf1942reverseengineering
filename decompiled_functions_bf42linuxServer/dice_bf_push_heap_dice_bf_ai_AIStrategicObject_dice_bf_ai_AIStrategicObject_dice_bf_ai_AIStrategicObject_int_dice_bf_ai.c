// Original: __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
// Cleaned: ai::sobOrdering
// Address: 0x0863F600


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, int, dice::bf::ai::AIStrategicObject*, dice::bf::ai::(anonymous
   namespace)::sobOrdering>(__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, int, int, dice::bf::ai::AIStrategicObject*, dice::bf::ai::(anonymous namespace)::sobOrdering)
    */

void std::
     __push_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
               (int param_1,int param_2,int param_3,AIStrategicObject *param_4,int param_5)

{
  int iVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  while( true ) {
    iVar1 = (param_2 + -1) / 2;
    if (param_2 <= param_3) break;
    lVar2 = (longdouble)
            dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength
                      (*(AIStrategicObject **)(param_1 + iVar1 * 4),param_5);
    lVar3 = (longdouble)
            dice::bf::ai::AIStrategicObject::getAssignedPartOfWantedStrength(param_4,param_5);
    if ((longdouble)(float)lVar2 <= lVar3) break;
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    param_2 = iVar1;
  }
  *(AIStrategicObject **)(param_1 + param_2 * 4) = param_4;
  return;
}

