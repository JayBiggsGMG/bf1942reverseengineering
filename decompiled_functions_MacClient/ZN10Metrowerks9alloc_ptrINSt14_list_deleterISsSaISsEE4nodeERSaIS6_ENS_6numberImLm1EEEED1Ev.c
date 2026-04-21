/*
 * Program: Battlefield 1942
 * Function: __ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEED1Ev
 * Entry: 00824ecc
 * Naming: semantic
 */


void __ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEED1Ev
               (undefined8 param_1)

{
  int iVar4;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar4 = __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE3getEv
                    ();
  if (iVar4 != 0) {
    uVar1 = __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE8capacityEv
                      (param_1);
    uVar2 = __ZNK10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE3getEv
                      (param_1);
    uVar3 = __ZN10Metrowerks9alloc_ptrINSt14__list_deleterISsSaISsEE4nodeERSaIS6_ENS_6numberImLm1EEEE9allocatorEv
                      (param_1);
    __ZNSaINSt14__list_deleterISsSaISsEE4nodeEE10deallocateEPS4_m(uVar3,uVar2,uVar1);
  }
  return;
}


