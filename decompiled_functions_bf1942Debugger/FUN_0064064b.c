/*
 * Program: BF1942_r.exe
 * Function: FUN_0064064b
 * Entry: 0064064b
 * Naming: address-based
 */


void FUN_0064064b(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  int in_ECX;
  float10 fVar7;
  double dVar8;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  undefined1 local_18 [4];
  float local_14;
  int local_10;
  int *local_c;
  char local_5;
  
  local_1c = (**(code **)(*DAT_00c285d4 + 0x74))();
  thunk_FUN_0042dbc5(0,0);
  *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
  for (iVar2 = *(int *)(in_ECX + 4); iVar2 != *(int *)(in_ECX + 8); iVar2 = iVar2 + 0x4c) {
    *(undefined1 *)(iVar2 + 0x28) = 0;
    *(undefined1 *)(iVar2 + 0x2a) = 0;
  }
  FUN_0057bbd3(0x2000082);
  iVar3 = (**(code **)(*param_2 + 0x5c))();
  iVar2 = local_1c;
  local_28 = *(float *)(iVar3 + 0x30);
  local_24 = *(float *)(iVar3 + 0x34);
  local_20 = *(float *)(iVar3 + 0x38);
  (**(code **)(*DAT_00c285d4 + 0x38))(&local_28,0x42480000,local_1c,local_18);
  iVar3 = thunk_FUN_0049cdff();
  if (iVar3 != 0) {
    local_c = *(int **)(iVar2 + 4);
    local_10 = 0;
    local_5 = '\x01';
    if (local_c != *(int **)(iVar2 + 8)) {
      do {
        piVar6 = (int *)*local_c;
        puVar4 = (undefined4 *)FUN_0063f21d();
        if (puVar4 == (undefined4 *)0x0) {
          if (local_5 != '\0') {
            puVar4 = (undefined4 *)FUN_0063f1e5();
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[2] = piVar6;
              puVar4[4] = piVar6[0x12];
              goto LAB_00640732;
            }
            local_5 = '\0';
          }
        }
        else {
          if (*(char *)((int)puVar4 + 0x29) != '\0') {
LAB_00640732:
            *(undefined1 *)((int)puVar4 + 0x2a) = 1;
          }
          pfVar5 = (float *)(**(code **)(*piVar6 + 0x34))();
          local_24 = pfVar5[1];
          local_28 = *pfVar5;
          local_20 = pfVar5[2];
          fVar7 = (float10)(**(code **)(*param_1 + 0x44))(local_28,local_20);
          dVar8 = fabs((double)((float10)local_24 - fVar7));
          local_14 = (float)dVar8;
          if (local_14 <= 10.0) {
            piVar6 = (int *)thunk_FUN_0046e067();
            fVar7 = (float10)(**(code **)(*piVar6 + 0x44))();
            puVar4[6] = (float)(fVar7 * (float10)1.02);
            if ((float10)100.0 < fVar7 * (float10)1.02) {
              puVar4[6] = 0x42c80000;
            }
            (**(code **)(*(int *)*puVar4 + 0x48))();
            (**(code **)(*(int *)*puVar4 + 0x50))((float)puVar4[6] + (float)puVar4[6]);
            (**(code **)(*(int *)*puVar4 + 0x28))(puVar4[6]);
            (**(code **)(*(int *)*puVar4 + 0x30))((float)puVar4[6] * 3.0);
            if ((*(char *)((int)puVar4 + 0x2a) != '\0') ||
               (0.0009 < ((float)puVar4[8] - local_24) * ((float)puVar4[8] - local_24) +
                         ((float)puVar4[7] - local_28) * ((float)puVar4[7] - local_28) +
                         ((float)puVar4[9] - local_20) * ((float)puVar4[9] - local_20))) {
              local_10 = local_10 + 1;
              *(undefined1 *)((int)puVar4 + 0x2a) = 1;
            }
            uVar1 = FUN_00921ea8();
            *(undefined1 *)(puVar4 + 3) = uVar1;
            puVar4[5] = *(undefined4 *)(in_ECX + 0x30);
            *(undefined1 *)(puVar4 + 10) = 1;
          }
          else {
            *(undefined1 *)((int)puVar4 + 0x2a) = 0;
          }
        }
        local_c = local_c + 1;
      } while (local_c != *(int **)(local_1c + 8));
      if (0 < local_10) {
        FUN_006400a9(param_1,param_2);
      }
    }
    FUN_0063f56b(param_1,param_2);
  }
  return;
}


