/*
 * Program: Battlefield 1942
 * Function: __ZSt11lower_boundISt15__wrap_iteratorISt6vectorIN10Metrowerks15range_map_entryIwNSt10ctype_base4maskEEESaIS6_EEPS6_ES6_ET_SL_SL_RKT0_
 * Entry: 008ef644
 * Naming: semantic
 */


void __ZSt11lower_boundISt15__wrap_iteratorISt6vectorIN10Metrowerks15range_map_entryIwNSt10ctype_base4maskEEESaIS6_EEPS6_ES6_ET_SL_SL_RKT0_
               (int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_2) / 0xc;
  while (iVar3 = iVar1, 0 < iVar3) {
    iVar1 = iVar3 / 2;
    iVar2 = param_2 + iVar1 * 0xc;
    if (*(int *)(iVar2 + 4) < *param_4) {
      param_2 = iVar2 + 0xc;
      iVar1 = iVar3 - (iVar1 + 1);
    }
  }
  *param_1 = param_2;
  return;
}


