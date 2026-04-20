/*
 * Program: BF1942_r.exe
 * Function: FUN_0076d5dc
 * Entry: 0076d5dc
 * Naming: address-based
 */


void FUN_0076d5dc(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  int in_ECX;
  uint local_c;
  undefined2 *local_8;
  
  piVar2 = param_1;
  if ((param_1 != (int *)0x0) &&
     ((**(code **)(*param_1 + 0xc))((int *)(in_ECX + 0x1c),4), *(int *)(in_ECX + 0x1c) != 0)) {
    puVar1 = (uint *)(in_ECX + 0x20);
    (**(code **)(*param_1 + 0xc))(puVar1,4);
    FUN_0076d576(*(undefined4 *)(in_ECX + 0x1c),*puVar1);
    (**(code **)(*param_1 + 0xc))(*(undefined4 *)(in_ECX + 0x24),*puVar1 << 2);
    param_1 = (int *)0x0;
    if (*puVar1 != 0) {
      do {
        local_8 = (undefined2 *)(*(int *)(in_ECX + 0x18) + (int)param_1 * 8);
        FUN_0076d1b6(piVar2);
        local_c = 0;
        if (*(int *)(*(int *)(in_ECX + 0x24) + (int)param_1 * 4) != 0) {
          do {
            puVar3 = local_8;
            local_8 = (undefined2 *)thunk_FUN_00494e6c(8);
            if (local_8 == (undefined2 *)0x0) {
              local_8 = (undefined2 *)0x0;
            }
            else {
              *(undefined4 *)(local_8 + 2) = 0;
              *local_8 = 0;
            }
            FUN_0076d1b6(piVar2);
            local_c = local_c + 1;
            *(undefined2 **)(puVar3 + 2) = local_8;
          } while (local_c < *(uint *)(*(int *)(in_ECX + 0x24) + (int)param_1 * 4));
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < *puVar1);
    }
  }
  return;
}


