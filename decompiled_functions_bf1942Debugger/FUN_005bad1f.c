/*
 * Program: BF1942_r.exe
 * Function: FUN_005bad1f
 * Entry: 005bad1f
 * Naming: address-based
 */


undefined4 FUN_005bad1f(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  undefined4 *puVar7;
  float10 fVar8;
  uint uStack00000004;
  undefined1 *puVar9;
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  piVar1 = (int *)thunk_FUN_004204e0();
  if ((piVar1[0x2b] != in_ECX[0x48]) && (in_ECX[0x48] != 0)) {
    return 0;
  }
  iVar5 = piVar1[0x26];
  iVar2 = (**(code **)(*piVar1 + 0x38))();
  if (iVar5 == iVar2) {
    if (*(char *)(in_ECX[0x47] + 0x1ed) != '\0') {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x38))();
      uVar4 = (**(code **)(*piVar3 + 0x34))();
      puVar9 = local_24;
      (**(code **)(*in_ECX + 0x34))(puVar9,uVar4);
      thunk_FUN_0046e4f4(puVar9,uVar4);
      fVar8 = (float10)thunk_FUN_00428c37();
      fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
      if (fVar8 <= (float10)*(float *)(in_ECX[0x47] + 0x1e4)) {
        (**(code **)(*piVar1 + 0x38))();
        piVar1 = (int *)thunk_FUN_004202ba();
        if (piVar1 != (int *)0x0) {
          piVar1 = (int *)(**(code **)(*piVar1 + 0x58))();
          local_c = piVar1;
          for (puVar7 = *(undefined4 **)((int)piVar1 + 4);
              puVar7 != *(undefined4 **)((int)piVar1 + 8); puVar7 = puVar7 + 1) {
            local_8 = *puVar7;
            uStack00000004 = 0;
            iVar5 = thunk_FUN_00473733();
            if (iVar5 != 0) {
              do {
                iVar5 = *(int *)(in_ECX[0x47] + 500);
                iVar2 = FUN_005b0998();
                if (iVar2 == *(int *)(iVar5 + uStack00000004 * 4)) {
                  return 1;
                }
                uStack00000004 = uStack00000004 + 1;
                uVar6 = thunk_FUN_00473733();
                piVar1 = local_c;
              } while (uStack00000004 < uVar6);
            }
          }
        }
      }
    }
  }
  else {
    if (*(char *)(in_ECX[0x47] + 0x1ec) == '\x01') {
      (**(code **)(*piVar1 + 0x38))();
      piVar3 = (int *)FUN_0057b6bd();
      uVar4 = (**(code **)(*piVar3 + 0x34))();
      puVar9 = local_24;
      (**(code **)(*in_ECX + 0x34))(puVar9,uVar4);
      thunk_FUN_0046e4f4(puVar9,uVar4);
      fVar8 = (float10)thunk_FUN_00428c37();
      fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
      if ((float10)*(float *)(in_ECX[0x47] + 0x1e4) < fVar8) {
        return 0;
      }
      iVar5 = (**(code **)(*piVar1 + 0x38))();
      if (iVar5 != 0) {
        (**(code **)(*piVar1 + 0x38))();
        piVar3 = (int *)thunk_FUN_004202ba();
        if (piVar3 != (int *)0x0) {
          if (*(int *)(iVar5 + 0x50) == 0) {
            local_18 = (**(code **)(*piVar3 + 0x40))();
            local_8 = **(int **)(local_18 + 4);
            if ((int *)local_8 != *(int **)(local_18 + 4)) {
              do {
                local_14 = (**(code **)(**(int **)(local_8 + 0x10) + 0x58))();
                for (piVar3 = *(int **)(local_14 + 4); piVar3 != *(int **)(local_14 + 8);
                    piVar3 = piVar3 + 1) {
                  local_10 = *piVar3;
                  uStack00000004 = 0;
                  iVar5 = thunk_FUN_00473733();
                  if (iVar5 != 0) {
                    do {
                      local_c = (int *)(*(int *)(in_ECX[0x47] + 500) + uStack00000004 * 4);
                      iVar5 = FUN_005b0998();
                      if (iVar5 == *local_c) {
                        return 1;
                      }
                      uStack00000004 = uStack00000004 + 1;
                      uVar6 = thunk_FUN_00473733();
                    } while (uStack00000004 < uVar6);
                  }
                }
                thunk_FUN_0046e20d();
              } while (local_8 != *(int *)(local_18 + 4));
            }
          }
          else {
            local_10 = (**(code **)(*piVar3 + 0x58))();
            for (piVar3 = *(int **)(local_10 + 4); piVar3 != *(int **)(local_10 + 8);
                piVar3 = piVar3 + 1) {
              local_c = (int *)*piVar3;
              uStack00000004 = 0;
              iVar5 = thunk_FUN_00473733();
              if (iVar5 != 0) {
                do {
                  local_8 = *(int *)(in_ECX[0x47] + 500);
                  iVar5 = FUN_005b0998();
                  if (iVar5 == *(int *)(local_8 + uStack00000004 * 4)) {
                    return 1;
                  }
                  uStack00000004 = uStack00000004 + 1;
                  uVar6 = thunk_FUN_00473733();
                } while (uStack00000004 < uVar6);
              }
            }
          }
        }
      }
    }
    if (*(char *)(in_ECX[0x47] + 0x1ed) == '\x01') {
      iVar5 = FUN_0057b6bd();
      iVar2 = FUN_0057b6bd();
      if (iVar5 == iVar2) {
        uVar4 = (**(code **)(*(int *)piVar1[0x26] + 0x34))();
        puVar9 = local_24;
        (**(code **)(*in_ECX + 0x34))(puVar9,uVar4);
        thunk_FUN_0046e4f4(puVar9,uVar4);
        fVar8 = (float10)thunk_FUN_00428c37();
        fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
        if ((fVar8 <= (float10)*(float *)(in_ECX[0x47] + 0x1e4)) &&
           (piVar1 = (int *)thunk_FUN_004202ba(), piVar1 != (int *)0x0)) {
          iVar5 = (**(code **)(*piVar1 + 0x58))();
          local_14 = iVar5;
          for (puVar7 = *(undefined4 **)(iVar5 + 4); puVar7 != *(undefined4 **)(iVar5 + 8);
              puVar7 = puVar7 + 1) {
            local_18 = *puVar7;
            uStack00000004 = 0;
            iVar2 = thunk_FUN_00473733();
            if (iVar2 != 0) {
              do {
                iVar5 = *(int *)(in_ECX[0x47] + 500);
                iVar2 = FUN_005b0998();
                if (iVar2 == *(int *)(iVar5 + uStack00000004 * 4)) {
                  return 1;
                }
                uStack00000004 = uStack00000004 + 1;
                uVar6 = thunk_FUN_00473733();
                iVar5 = local_14;
              } while (uStack00000004 < uVar6);
            }
          }
        }
      }
    }
  }
  return 0;
}


