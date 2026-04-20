/*
 * Program: BF1942_r.exe
 * Function: FUN_007a937c
 * Entry: 007a937c
 * Naming: address-based
 */


void FUN_007a937c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  int in_ECX;
  int iVar7;
  float10 fVar8;
  undefined1 local_50 [12];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  float local_c;
  uint local_8;
  
  local_10 = in_ECX;
  local_18 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if ((((*(int *)(in_ECX + 0xc) == 0x32) && (local_18 != (int *)0x0)) &&
      (*(int *)(in_ECX + 0x14) != -1)) && (*(char *)((int)local_18 + 0xa9) != '\0')) {
    local_14 = (int *)0x0;
    local_8 = 0;
    iVar7 = DAT_00c1de90 + 0x6cc;
    local_c = -1.0;
    local_1c = iVar7;
    iVar2 = thunk_FUN_0049cdff();
    if (iVar2 != 0) {
      do {
        piVar1 = *(int **)(*(int *)(iVar7 + 4) + local_8 * 4);
        if (piVar1 != (int *)0x0) {
          puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
          local_38 = *puVar3;
          uStack_34 = puVar3[1];
          uStack_30 = puVar3[2];
          piVar4 = (int *)(**(code **)(*local_18 + 0x38))();
          puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x34))();
          local_44 = *puVar3;
          uStack_40 = puVar3[1];
          uStack_3c = puVar3[2];
          pfVar5 = (float *)thunk_FUN_0046e4f4(local_50,&local_38);
          local_2c = *pfVar5;
          local_28 = pfVar5[1];
          local_24 = pfVar5[2];
          fVar8 = (float10)thunk_FUN_004273e3(local_28 * local_28 +
                                              local_2c * local_2c + local_24 * local_24);
          in_ECX = local_10;
          if ((local_c < 0.0) || (fVar8 < (float10)local_c)) {
            local_c = (float)fVar8;
            local_20 = local_8;
            local_14 = piVar1;
          }
        }
        iVar7 = local_1c;
        local_8 = local_8 + 1;
        uVar6 = thunk_FUN_0049cdff();
      } while (local_8 < uVar6);
      if (local_14 != (int *)0x0) {
        *(uint *)(in_ECX + 0xc) = local_20 + 0x16;
      }
    }
  }
  return;
}


