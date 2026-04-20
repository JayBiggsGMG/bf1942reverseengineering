/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice2bf2ai16AStarLocalSearch11RestrictionESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
 * Entry: 008d82b0
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice2bf2ai16AStarLocalSearch11RestrictionESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
               (__vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  uVar1 = (int)param_3 - (int)param_2;
  lVar3 = (longlong)((int)uVar1 >> 4) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 0xf) != 0);
  if (lVar3 != 0) {
    std::
    __vec_deleter<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
    ::allocate(param_1,(ulong)lVar3);
    puVar2 = *(undefined8 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 2) {
      if (puVar2 != (undefined8 *)0x0) {
        uVar4 = param_2[1];
        *puVar2 = *param_2;
        puVar2[1] = uVar4;
      }
      puVar2 = puVar2 + 2;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


