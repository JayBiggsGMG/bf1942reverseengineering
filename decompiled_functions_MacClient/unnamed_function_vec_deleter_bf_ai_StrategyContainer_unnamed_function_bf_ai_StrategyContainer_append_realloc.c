/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::append_realloc
 * Entry: 008d48d8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::ai::StrategyContainer,
   std::allocator<dice::bf::ai::StrategyContainer> >::append_realloc(unsigned long,
   dice::bf::ai::StrategyContainer const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
     ::append_realloc(__vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  
  iVar8 = grow_by(param_1,(ulong)param_2);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar9 = operator_new(iVar8 * 0x14);
  if (pvVar9 != (void *)0x0) {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    local_24 = *(int *)(param_1 + 4);
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    uVar5 = param_3[4];
    puVar11 = (undefined4 *)((int)pvVar9 + local_24 * 0x14);
    uVar6 = param_2 & 0xffffffff;
    while (uVar6 != 0) {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = uVar1;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar4;
        puVar11[4] = uVar5;
      }
      puVar11 = puVar11 + 5;
      local_2c = local_2c + 1;
      param_2 = param_2 - 1;
      uVar6 = param_2;
    }
    puVar11 = *(undefined4 **)param_1;
    puVar12 = puVar11 + *(int *)(param_1 + 4) * 5;
    uVar7 = (uint)((int)puVar12 + (0x13 - (int)puVar11)) / 0x14;
    puVar10 = (undefined4 *)((int)pvVar9 + *(int *)(param_1 + 4) * 0x14);
    if (puVar11 < puVar12) {
      do {
        puVar11 = puVar10 + -5;
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = puVar12[-5];
          puVar10[-4] = puVar12[-4];
          puVar10[-3] = puVar12[-3];
          puVar10[-2] = puVar12[-2];
          puVar10[-1] = puVar12[-1];
        }
        local_24 = local_24 + -1;
        local_2c = local_2c + 1;
        uVar7 = uVar7 - 1;
        puVar12 = puVar12 + -5;
        puVar10 = puVar11;
      } while (uVar7 != 0);
    }
    local_28 = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar8;
    local_30 = *(undefined4 *)param_1;
    *(void **)param_1 = pvVar9;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_2c;
    local_2c = uVar1;
    __vec_deleter_helper<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
    ::~__vec_deleter_helper
              ((__vec_deleter_helper<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
                *)&local_30);
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


