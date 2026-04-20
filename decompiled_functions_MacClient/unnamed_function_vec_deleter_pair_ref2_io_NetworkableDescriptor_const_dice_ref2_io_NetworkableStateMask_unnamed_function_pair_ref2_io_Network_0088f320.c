/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>::append_realloc
 * Entry: 0088f320
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > >::append_realloc(unsigned long,
   std::pair<dice::ref2::io::NetworkableDescriptor const*, dice::ref2::io::NetworkableStateMask>
   const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
     ::append_realloc(__vec_deleter<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  
  iVar5 = grow_by(param_1,(ulong)param_2);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar6 = operator_new(iVar5 * 0x38);
  if (pvVar6 != (void *)0x0) {
    local_24 = *(int *)(param_1 + 4);
    puVar7 = (undefined4 *)((int)pvVar6 + local_24 * 0x38);
    uVar3 = param_2 & 0xffffffff;
    while (uVar3 != 0) {
      if (puVar7 != (undefined4 *)0x0) {
        uVar1 = param_3[0xd];
        *puVar7 = *param_3;
        uVar2 = param_3[1];
        puVar7[0xd] = uVar1;
        uVar1 = param_3[2];
        puVar7[1] = uVar2;
        uVar2 = param_3[3];
        puVar7[2] = uVar1;
        uVar1 = param_3[4];
        puVar7[3] = uVar2;
        uVar2 = param_3[5];
        puVar7[4] = uVar1;
        uVar1 = param_3[6];
        puVar7[5] = uVar2;
        uVar2 = param_3[7];
        puVar7[6] = uVar1;
        uVar1 = param_3[8];
        puVar7[7] = uVar2;
        uVar2 = param_3[9];
        puVar7[8] = uVar1;
        uVar1 = param_3[10];
        puVar7[9] = uVar2;
        uVar2 = param_3[0xb];
        puVar7[10] = uVar1;
        uVar1 = param_3[0xc];
        puVar7[0xb] = uVar2;
        puVar7[0xc] = uVar1;
      }
      puVar7 = puVar7 + 0xe;
      local_2c = local_2c + 1;
      param_2 = param_2 - 1;
      uVar3 = param_2;
    }
    puVar7 = *(undefined4 **)param_1;
    puVar9 = puVar7 + *(int *)(param_1 + 4) * 0xe;
    uVar4 = (uint)((int)puVar9 + (0x37 - (int)puVar7)) / 0x38;
    puVar8 = (undefined4 *)((int)pvVar6 + *(int *)(param_1 + 4) * 0x38);
    if (puVar7 < puVar9) {
      do {
        puVar7 = puVar8 + -0xe;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = puVar9[-0xe];
          puVar8[-1] = puVar9[-1];
          puVar8[-0xd] = puVar9[-0xd];
          puVar8[-0xc] = puVar9[-0xc];
          puVar8[-0xb] = puVar9[-0xb];
          puVar8[-10] = puVar9[-10];
          puVar8[-9] = puVar9[-9];
          puVar8[-8] = puVar9[-8];
          puVar8[-7] = puVar9[-7];
          puVar8[-6] = puVar9[-6];
          puVar8[-5] = puVar9[-5];
          puVar8[-4] = puVar9[-4];
          puVar8[-3] = puVar9[-3];
          puVar8[-2] = puVar9[-2];
        }
        local_24 = local_24 + -1;
        local_2c = local_2c + 1;
        uVar4 = uVar4 - 1;
        puVar9 = puVar9 + -0xe;
        puVar8 = puVar7;
      } while (uVar4 != 0);
    }
    local_28 = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar5;
    local_30 = *(undefined4 *)param_1;
    *(void **)param_1 = pvVar6;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_2c;
    local_2c = uVar1;
    __vec_deleter_helper<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
    ::~__vec_deleter_helper
              ((__vec_deleter_helper<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>,std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor_const*,dice::ref2::io::NetworkableStateMask>>>
                *)&local_30);
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


