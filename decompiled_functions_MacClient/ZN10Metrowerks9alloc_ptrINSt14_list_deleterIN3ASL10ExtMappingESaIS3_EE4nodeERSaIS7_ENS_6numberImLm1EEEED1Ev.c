/*
 * Program: Battlefield 1942
 * Function: __ZN10Metrowerks9alloc_ptrINSt14__list_deleterIN3ASL10ExtMappingESaIS3_EE4nodeERSaIS7_ENS_6numberImLm1EEEED1Ev
 * Entry: 007e70c4
 * Naming: semantic
 */


void __ZN10Metrowerks9alloc_ptrINSt14__list_deleterIN3ASL10ExtMappingESaIS3_EE4nodeERSaIS7_ENS_6numberImLm1EEEED1Ev
               (int param_1)

{
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 4));
  }
  return;
}


