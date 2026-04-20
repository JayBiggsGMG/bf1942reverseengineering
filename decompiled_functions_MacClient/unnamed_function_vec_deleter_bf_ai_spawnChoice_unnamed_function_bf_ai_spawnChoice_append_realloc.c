/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::append_realloc
 * Entry: 008d1614
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice>
   >::append_realloc(unsigned long, dice::bf::ai::spawnChoice const&, Metrowerks::int2type<0>) */

void std::__vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::
     append_realloc(__vec_deleter<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>
                    *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  
  iVar6 = grow_by(param_1,(ulong)param_2);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar7 = operator_new(iVar6 * 0xc);
  if (pvVar7 != (void *)0x0) {
    uVar2 = *param_3;
    uVar1 = param_3[1];
    local_24 = *(int *)(param_1 + 4);
    uVar3 = param_3[2];
    puVar9 = (undefined4 *)((int)pvVar7 + local_24 * 0xc);
    uVar4 = param_2 & 0xffffffff;
    while (uVar4 != 0) {
      if (puVar9 != (undefined4 *)0x0) {
        *puVar9 = uVar2;
        puVar9[1] = uVar1;
        puVar9[2] = uVar3;
      }
      puVar9 = puVar9 + 3;
      local_2c = local_2c + 1;
      param_2 = param_2 - 1;
      uVar4 = param_2;
    }
    puVar9 = *(undefined4 **)param_1;
    puVar10 = puVar9 + *(int *)(param_1 + 4) * 3;
    uVar5 = (uint)((int)puVar10 + (0xb - (int)puVar9)) / 0xc;
    puVar8 = (undefined4 *)((int)pvVar7 + *(int *)(param_1 + 4) * 0xc);
    if (puVar9 < puVar10) {
      do {
        puVar9 = puVar8 + -3;
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = puVar10[-3];
          puVar8[-2] = puVar10[-2];
          puVar8[-1] = puVar10[-1];
        }
        local_24 = local_24 + -1;
        local_2c = local_2c + 1;
        uVar5 = uVar5 - 1;
        puVar10 = puVar10 + -3;
        puVar8 = puVar9;
      } while (uVar5 != 0);
    }
    local_28 = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 8) = iVar6;
    local_30 = *(undefined4 *)param_1;
    *(void **)param_1 = pvVar7;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_2c;
    local_2c = uVar1;
    __vec_deleter_helper<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>::
    ~__vec_deleter_helper
              ((__vec_deleter_helper<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>
                *)&local_30);
    return;
  }
  _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
  _abort();
}


