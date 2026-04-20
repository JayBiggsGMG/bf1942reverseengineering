/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice4ref22fx6Shadow12ShadowObjectESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
 * Entry: 0087cd34
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice4ref22fx6Shadow12ShadowObjectESaIS4_EE4initIPKS4_EEvT_SK_N10Metrowerks8int2typeILi0EEE
               (__vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
                *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  uVar1 = (int)param_3 - (int)param_2;
  lVar3 = (longlong)((int)uVar1 >> 3) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 7) != 0);
  if (lVar3 != 0) {
    std::
    __vec_deleter<dice::ref2::fx::Shadow::ShadowObject,std::allocator<dice::ref2::fx::Shadow::ShadowObject>>
    ::allocate(param_1,(ulong)lVar3);
    puVar2 = *(undefined4 **)param_1;
    for (; param_2 != param_3; param_2 = param_2 + 2) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *param_2;
        puVar2[1] = param_2[1];
      }
      puVar2 = puVar2 + 2;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
  }
  return;
}


