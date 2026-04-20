/*
 * Program: BF1942_r.exe
 * Function: FUN_0096b26e
 * Entry: 0096b26e
 * Naming: address-based
 */


void FUN_0096b26e(uint param_1,undefined4 param_2,float param_3,float param_4)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  int iVar10;
  int in_ECX;
  undefined4 *puVar11;
  float10 fVar12;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 local_5c [16];
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  undefined1 local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  float local_14;
  int local_10;
  undefined4 local_c;
  char local_5;
  
  local_2c = *(float *)(in_ECX + 0x10);
  local_24 = in_ECX;
  FUN_00967223(0);
  local_14 = 0.0;
  iVar5 = FUN_00967025();
  if (iVar5 != 0) {
    local_40 = 0;
    local_48 = 0;
    local_44 = 0;
    local_1c = 0;
    do {
      iVar5 = local_1c;
      local_20 = 0;
      local_28 = 0;
      iVar6 = FUN_00967012();
      if (iVar6 != 0) {
        do {
          cVar2 = FUN_0096871f();
          if (cVar2 == '\0') {
            local_20 = local_20 + 1;
          }
          local_28 = local_28 + 1;
          uVar7 = FUN_00967012();
        } while (local_28 < uVar7);
      }
      if ((int)local_2c < local_20) {
        local_38 = (float)(local_20 / (int)local_2c);
        local_10 = local_20 % (int)local_2c;
        local_20 = 0;
        local_3c = 0.0;
        if (0 < (int)local_38) {
          local_30 = 0;
          local_34 = local_2c;
          do {
            fVar9 = local_3c;
            iVar5 = thunk_FUN_00494e6c(0x2c);
            if (iVar5 == 0) {
              local_c = 0;
            }
            else {
              local_c = FUN_0096a5fb(&local_48,0,0xffffffff);
            }
            iVar5 = local_30 + local_20;
            local_5 = '\x01';
            if (iVar5 < local_20 + (int)local_34) {
              local_18 = iVar5 + 1;
              local_28 = local_20 + (int)local_34;
              do {
                iVar6 = *(int *)(*(int *)(local_1c + *(int *)(param_1 + 4)) + 0x10) + iVar5 * 4;
                cVar2 = FUN_0096871f();
                if (cVar2 == '\0') {
                  FUN_0096a631(iVar6);
                  local_5 = '\0';
                }
                else {
                  local_20 = local_20 + 1;
                  local_28 = local_28 + 1;
                  if (((local_18 != local_28) ||
                      (((fVar9 == (float)((int)local_38 + -1) && (local_10 < 4)) && (0 < local_10)))
                      ) && (local_5 == '\0')) {
                    FUN_0096a631(iVar6);
                  }
                }
                local_18 = local_18 + 1;
                iVar5 = iVar5 + 1;
              } while (iVar5 < (int)local_28);
            }
            if (((fVar9 == (float)((int)local_38 + -1)) && (local_10 < 4)) && (0 < local_10)) {
              local_28 = 0;
              iVar5 = iVar5 << 2;
              do {
                iVar6 = *(int *)(*(int *)(local_1c + *(int *)(param_1 + 4)) + 0x10) + iVar5;
                cVar2 = FUN_0096871f();
                if (cVar2 == '\0') {
                  FUN_0096a631(iVar6);
                  local_28 = local_28 + 1;
                }
                else {
                  FUN_0096a631(iVar6);
                  local_20 = local_20 + 1;
                }
                iVar5 = iVar5 + 4;
              } while ((int)local_28 < local_10);
              local_10 = 0;
              fVar9 = local_3c;
            }
            FUN_0096a67c(&local_c);
            local_30 = local_30 + (int)local_2c;
            local_34 = (float)((int)local_34 + (int)local_2c);
            local_3c = (float)((int)fVar9 + 1);
          } while ((int)local_3c < (int)local_38);
        }
        iVar5 = (int)local_3c * (int)local_2c + local_20;
        if (local_10 != 0) {
          iVar6 = thunk_FUN_00494e6c(0x2c);
          if (iVar6 == 0) {
            local_c = 0;
          }
          else {
            local_c = FUN_0096a5fb(&local_48,0,0xffffffff);
          }
          local_38 = 0.0;
          local_5 = '\x01';
          if (0 < local_10) {
            iVar5 = iVar5 * 4;
            do {
              iVar6 = *(int *)(*(int *)(local_1c + *(int *)(param_1 + 4)) + 0x10);
              cVar2 = FUN_0096871f();
              if (cVar2 == '\0') {
                local_38 = (float)((int)local_38 + 1);
                local_5 = '\0';
LAB_0096b4d4:
                FUN_0096a631(iVar6 + iVar5);
              }
              else if (local_5 == '\0') goto LAB_0096b4d4;
              iVar5 = iVar5 + 4;
            } while ((int)local_38 < local_10);
          }
          goto LAB_0096b552;
        }
      }
      else {
        iVar6 = thunk_FUN_00494e6c(0x2c);
        if (iVar6 == 0) {
          local_c = 0;
        }
        else {
          local_c = FUN_0096a5fb(&local_48,0,0xffffffff);
        }
        iVar5 = *(int *)(iVar5 + *(int *)(param_1 + 4));
        uVar7 = 0;
        iVar6 = FUN_00967012();
        if (iVar6 != 0) {
          do {
            FUN_0096a631(*(int *)(iVar5 + 0x10) + uVar7 * 4);
            iVar5 = *(int *)(local_1c + *(int *)(param_1 + 4));
            uVar7 = uVar7 + 1;
            uVar8 = FUN_00967012();
          } while (uVar7 < uVar8);
        }
LAB_0096b552:
        FUN_0096a67c(&local_c);
      }
      local_14 = (float)((int)local_14 + 1);
      local_1c = local_1c + 4;
      fVar9 = (float)FUN_00967025();
    } while ((uint)local_14 < (uint)fVar9);
  }
  FUN_00967223(0);
  FUN_0096ae96(local_5c,local_4c,param_4);
  FUN_009672b9();
  iVar5 = local_48;
  if ((local_48 != 0) && (local_34 = (float)(local_44 - local_48 >> 2), local_34 != 0.0)) {
    iVar6 = thunk_FUN_00494e6c(8);
    if (iVar6 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_00968444(*(undefined4 *)(local_24 + 0x10));
    }
    local_38 = 0.0;
    local_3c = 10000.0;
    for (local_14 = 0.0; (uint)local_14 < (uint)local_34; local_14 = (float)((int)local_14 + 1)) {
      iVar6 = *(int *)(iVar5 + (int)local_14 * 4);
      param_4 = 0.0;
      param_1 = 0;
      iVar10 = FUN_00967012();
      if (iVar10 != 0) {
        puVar11 = *(undefined4 **)(iVar6 + 0x10);
        do {
          iVar6 = FUN_00969a7f(*puVar11,param_3);
          param_4 = (float)((int)param_4 + iVar6);
          param_1 = param_1 + 1;
          puVar11 = puVar11 + 1;
          uVar7 = FUN_00967012();
        } while (param_1 < uVar7);
      }
      iVar6 = FUN_00967012();
      fVar9 = (float)iVar6;
      if (iVar6 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      if ((float)(int)param_4 / fVar9 < local_3c) {
        local_38 = local_14;
        local_3c = (float)(int)param_4 / fVar9;
      }
    }
    piVar1 = (int *)(iVar5 + (int)local_38 * 4);
    FUN_0096996b(local_20,*piVar1);
    FUN_0096a67c(piVar1);
    *(undefined1 *)(*piVar1 + 0x24) = 1;
    bVar3 = FUN_00967012();
    bVar4 = (bool)((bVar3 ^ 0xff) & 1);
LAB_0096b69a:
    param_3 = -1.0;
    for (param_4 = 0.0; (uint)param_4 < (uint)local_34; param_4 = (float)((int)param_4 + 1)) {
      iVar6 = *(int *)(iVar5 + (int)param_4 * 4);
      if (*(char *)(iVar6 + 0x24) == '\0') {
        fVar12 = (float10)FUN_009699fe(local_20,iVar6);
        if (fVar12 <= (float10)param_3) {
          if ((float10)param_3 <= fVar12) {
            local_38 = (float)FUN_00967012();
            piVar1 = (int *)**(int **)(iVar6 + 0x10);
            local_74 = *piVar1;
            local_70 = piVar1[1];
            local_6c = piVar1[2];
            if (1 < (int)local_38) {
              iVar10 = FUN_00968576();
              iVar5 = local_70;
              iVar6 = local_74;
              if ((iVar10 != local_70) && (iVar5 = local_74, iVar6 = local_70, iVar10 == local_6c))
              {
                iVar5 = local_6c;
                local_6c = local_74;
              }
              local_70 = iVar6;
              local_74 = iVar5;
              if (((2 < (int)local_38) && (FUN_009685b0(&local_30,&local_2c), local_30 == local_70))
                 && (local_2c == -NAN)) {
                local_70 = local_6c;
              }
            }
            bVar3 = FUN_00968689(piVar1,local_74,local_70);
            iVar5 = local_48;
            if (bVar4 == (bool)bVar3) goto LAB_0096b78f;
          }
        }
        else {
          param_3 = (float)fVar12;
LAB_0096b78f:
          local_3c = param_4;
        }
      }
    }
    if (param_3 != -1.0) {
      piVar1 = (int *)(iVar5 + (int)local_3c * 4);
      *(undefined1 *)(*piVar1 + 0x24) = 1;
      FUN_0096996b(local_20,*piVar1);
      FUN_0096a67c(piVar1);
      uVar7 = FUN_00967012();
      if ((uVar7 & 1) != 0) {
        bVar4 = bVar4 == false;
      }
      goto LAB_0096b69a;
    }
    if (local_20 != 0) {
      FUN_00968653(1);
    }
  }
  FUN_009672b9();
  FUN_009672b9();
  return;
}


