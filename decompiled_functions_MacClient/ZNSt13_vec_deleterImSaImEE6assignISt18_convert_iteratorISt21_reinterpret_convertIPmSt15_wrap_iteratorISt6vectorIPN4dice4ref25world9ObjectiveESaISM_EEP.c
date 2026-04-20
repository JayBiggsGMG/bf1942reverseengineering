/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterImSaImEE6assignISt18__convert_iteratorISt21__reinterpret_convertIPmSt15__wrap_iteratorISt6vectorIPN4dice4ref25world9ObjectiveESaISM_EEPKSM_EEEEEvT_SU_N10Metrowerks8int2typeILi1EEE
 * Entry: 00825410
 * Naming: semantic
 */


void __ZNSt13__vec_deleterImSaImEE6assignISt18__convert_iteratorISt21__reinterpret_convertIPmSt15__wrap_iteratorISt6vectorIPN4dice4ref25world9ObjectiveESaISM_EEPKSM_EEEEEvT_SU_N10Metrowerks8int2typeILi1EEE
               (__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *param_1,
               undefined4 *param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined4 *puStack0000001c;
  undefined4 uStack00000020;
  undefined4 *puStack00000024;
  undefined4 uStack00000028;
  undefined4 *local_30;
  
  uVar2 = (int)param_4 - (int)param_2;
  uVar4 = ((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0);
  puStack0000001c = param_2;
  puStack00000024 = param_4;
  if (*(uint *)(param_1 + 8) < uVar4) {
    uStack00000020 = param_3;
    uStack00000028 = param_5;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_nocopy
              (param_1,uVar4);
  }
  puVar3 = *(undefined4 **)param_1;
  local_30 = puStack0000001c;
  while (local_30 != puStack00000024) {
    uVar1 = *local_30;
    local_30 = local_30 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  }
  *(ulong *)(param_1 + 4) = uVar4;
  return;
}


