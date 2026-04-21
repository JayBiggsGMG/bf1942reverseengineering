/*
 * Program: Battlefield 1942
 * Function: __ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEED1Ev
 * Entry: 008c5f78
 * Naming: semantic
 */


void __ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEED1Ev
               (undefined8 param_1)

{
  int iVar4;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar4 = __ZNK10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE3getEv
                    ();
  if (iVar4 != 0) {
    uVar1 = __ZNK10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE8capacityEv
                      (param_1);
    uVar2 = __ZNK10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE3getEv
                      (param_1);
    uVar3 = __ZN10Metrowerks9alloc_ptrINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS5_EE4nodeERSaISN_ENS_6numberImLm1EEEE9allocatorEv
                      (param_1);
    __ZNSaINSt14__tree_deleterISt4pairIKSstESt20__base_value_compareISstSt4lessISsEESaIS3_EE4nodeEE10deallocateEPSL_m
              (uVar3,uVar2,uVar1);
  }
  return;
}


