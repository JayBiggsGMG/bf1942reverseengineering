// Original: make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,dice::bf::ai::(anonymous_namespace)::sobOrdering>
// Cleaned: ai::sobOrdering
// Address: 0x0863F490


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, dice::bf::ai::(anonymous
   namespace)::sobOrdering>(__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, __gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,
   std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*> >
   >, dice::bf::ai::(anonymous namespace)::sobOrdering) */

void std::
     make_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,dice::bf::ai::(anonymous_namespace)::sobOrdering>
               (int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar1 = (iVar3 + -2) / 2;
    puVar2 = (undefined4 *)(param_1 + iVar1 * 4);
    while( true ) {
      __adjust_heap<__gnu_cxx::__normal_iterator<dice::bf::ai::AIStrategicObject**,std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>>,int,dice::bf::ai::AIStrategicObject*,dice::bf::ai::(anonymous_namespace)::sobOrdering>
                (param_1,iVar1,iVar3,*puVar2,param_3);
      if (iVar1 == 0) break;
      puVar2 = puVar2 + -1;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}

