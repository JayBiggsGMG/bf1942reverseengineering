/*
 * Program: BF1942_r.exe
 * Function: FUN_0096951f
 * Entry: 0096951f
 * Naming: address-based
 */


uint FUN_0096951f(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_14 = 0xffffffff;
  local_18 = 0xffffffff;
  local_8 = 0;
  iVar3 = FUN_00967012();
  if (iVar3 != 0) {
    local_10 = *(int **)(param_1 + 4);
    do {
      puVar1 = (undefined4 *)*local_10;
      uVar2 = *puVar1;
      iVar3 = FUN_009694a2(puVar1[1],puVar1);
      local_c = (uint)(iVar3 == 0);
      iVar3 = FUN_009694a2(puVar1[2],puVar1);
      if (iVar3 == 0) {
        local_c = local_c + 1;
      }
      iVar3 = FUN_009694a2(uVar2,puVar1);
      if (iVar3 == 0) {
        local_c = local_c + 1;
      }
      if ((int)local_14 < (int)local_c) {
        local_18 = local_8;
        local_14 = local_c;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + 1;
      uVar4 = FUN_00967012();
    } while (local_8 < uVar4);
    if (local_14 == 0) {
      local_18 = 0xffffffff;
    }
  }
  return local_18;
}


