// Function: FUN_0073ee70
// Address: 0073ee70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073ee70(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int local_6c;
  int iStack_68;
  int *piStack_64;
  int local_60 [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  int *local_40;
  int local_3c;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined4 local_30;
  int iStack_28;
  float fStack_24;
  int local_20 [2];
  undefined4 *local_18;
  undefined4 uStack_14;
  int local_10;
  undefined1 local_c [4];
  undefined4 *local_8;
  undefined4 uStack_4;
  
  piVar4 = (int *)FUN_0045baf0(0x14);
  if (piVar4 != (int *)0x0) {
    *piVar4 = (int)piVar4;
  }
  if (piVar4 + 1 != (int *)0x0) {
    piVar4[1] = (int)piVar4;
  }
  local_3c = 0;
  local_40 = piVar4;
  local_34 = (undefined4 *)FUN_0045baf0(0xc);
  if (local_34 != (undefined4 *)0x0) {
    *local_34 = local_34;
  }
  if (local_34 + 1 != (undefined4 *)0x0) {
    local_34[1] = local_34;
  }
  local_30 = 0;
  if (local_34 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *local_34;
  }
  FUN_0078ffe0(local_60,uVar11,local_34);
  cVar3 = FUN_00740770(param_5);
  if (cVar3 != '\0') {
    local_48 = 0;
    FUN_0073cca0(&local_50);
    FUN_006ad000(local_38);
    local_20[0] = local_10;
    FUN_006ad000(local_c);
    FUN_0073ed10(&local_50,local_20);
    if (local_18 == (undefined4 *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *local_18;
    }
    FUN_0078ffe0(local_60,uVar11,local_18);
    FUN_0045bb60(local_18);
    if (local_8 == (undefined4 *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *local_8;
    }
    FUN_0078ffe0(local_60,uVar11,local_8);
    FUN_0045bb60(local_8);
    piVar4 = local_40;
    if (local_40 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)*local_40;
    }
    while (piVar2 = piVar10, local_3c != 0) {
      FUN_007444a0(&local_6c,piVar2 + 2);
      if (((local_6c == *(int *)(param_4 + 4)) || ((float)piVar2[4] < *(float *)(local_6c + 0x10)))
         && (cVar3 = FUN_00740770(param_5), cVar3 != '\0')) {
        iVar5 = piVar2[2];
        piVar4 = *(int **)(iVar5 + 0x124);
        local_60[0] = iVar5 + 0x120;
        if (piVar4 != *(int **)(iVar5 + 0x128)) {
          do {
            piVar10 = (int *)piVar2[2];
            pfVar6 = (float *)(**(code **)(*(int *)*piVar4 + 8))(param_1);
            pfVar7 = (float *)(**(code **)(*piVar10 + 8))(param_1);
            iVar5 = *piVar4;
            iVar12 = *(int *)(iVar5 + 0x70 + param_1 * 4);
            fStack_24 = SQRT((*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
                             (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]));
            if (iVar12 == 2) {
              fStack_24 = fStack_24 * _DAT_008eb638;
            }
            else if (iVar12 == 1) {
              fStack_24 = fStack_24 * _DAT_008d646c;
            }
            fStack_24 = fStack_24 + (float)piVar2[4];
            iStack_28 = piVar2[2];
            piStack_64 = (int *)local_40[1];
            piVar10 = local_40 + 1;
            puVar8 = (undefined4 *)FUN_0045baf0(0x14);
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = local_40;
              puVar8[1] = piStack_64;
              puVar8[2] = iVar5;
              puVar8[3] = iStack_28;
              puVar8[4] = fStack_24;
            }
            FUN_007c5550(1);
            *piVar10 = (int)puVar8;
            *(undefined4 **)puVar8[1] = puVar8;
            piVar4 = piVar4 + 1;
          } while (piVar4 != *(int **)(local_60[0] + 8));
        }
        if (local_6c == *(int *)(param_4 + 4)) {
          local_50 = piVar2[2];
          local_4c = piVar2[4];
          FUN_00547180(local_60,&local_50);
        }
        else {
          *(int *)(local_6c + 0x10) = piVar2[4];
        }
        piVar4 = (int *)FUN_00485710(&uStack_58,piVar2 + 3);
        iVar5 = *piVar4;
        piVar4 = piVar2 + 2;
        piStack_64 = piVar4;
        FUN_00485710(&iStack_68,piVar4);
        iVar12 = iStack_68;
        if (iStack_68 == *(int *)(param_3 + 4)) {
          local_10 = *piVar4;
          local_8 = (undefined4 *)FUN_0045baf0(0xc);
          if (local_8 != (undefined4 *)0x0) {
            *local_8 = local_8;
          }
          if (local_8 + 1 != (undefined4 *)0x0) {
            local_8[1] = local_8;
          }
          puVar8 = *(undefined4 **)(iVar5 + 0x14);
          uStack_4 = 0;
          if (puVar8 == (undefined4 *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *puVar8;
          }
          if (local_8 == (undefined4 *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = *local_8;
          }
          FUN_00485840(uVar9,uVar11,puVar8,uStack_58);
          local_20[0] = local_10;
          local_18 = (undefined4 *)FUN_0045baf0(0xc);
          puVar8 = local_8;
          if (local_18 != (undefined4 *)0x0) {
            *local_18 = local_18;
          }
          if (local_18 + 1 != (undefined4 *)0x0) {
            local_18[1] = local_18;
          }
          uStack_14 = 0;
          if (local_8 == (undefined4 *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *local_8;
          }
          if (local_18 == (undefined4 *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = *local_18;
          }
          FUN_00485840(uVar9,uVar11,local_8,uStack_58);
          FUN_0073ed10(local_60,local_20);
          if (local_18 == (undefined4 *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *local_18;
          }
          FUN_0078ffe0(local_60,uVar11,local_18);
          FUN_0045bb60(local_18);
          local_18 = (undefined4 *)0x0;
          uStack_14 = 0;
          if (puVar8 == (undefined4 *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *puVar8;
          }
          FUN_0078ffe0(local_60,uVar11,puVar8);
          FUN_0045bb60(local_8);
          local_8 = (undefined4 *)0x0;
          uStack_4 = 0;
          piVar4 = (int *)FUN_00485710(&uStack_54,piStack_64);
          iVar12 = *piVar4;
          iStack_68 = iVar12;
        }
        else if (iStack_68 + 0x10 != iVar5 + 0x10) {
          puVar8 = *(undefined4 **)(iVar5 + 0x14);
          if (puVar8 == (undefined4 *)0x0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *puVar8;
          }
          puVar1 = *(undefined4 **)(iStack_68 + 0x14);
          if (puVar1 == (undefined4 *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = *puVar1;
          }
          FUN_0078ffe0(local_60,uVar9,puVar1);
          uVar9 = 0;
          if (*(undefined4 **)(iVar12 + 0x14) != (undefined4 *)0x0) {
            uVar9 = **(undefined4 **)(iVar12 + 0x14);
          }
          FUN_00485840(uVar9,uVar11,puVar8,uStack_54);
        }
        if (*(int **)(iVar12 + 0x14) == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = **(int **)(iVar12 + 0x14);
        }
        iVar12 = *(int *)(iVar5 + 4);
        piVar4 = (int *)FUN_0045baf0(0xc);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar5;
          piVar4[1] = iVar12;
          piVar4[2] = *piStack_64;
        }
        FUN_0056e820(1);
        *(int **)(iVar5 + 4) = piVar4;
        *(int **)piVar4[1] = piVar4;
        piVar4 = local_40;
      }
      piVar10 = (int *)*piVar2;
      if (piVar2 != piVar4) {
        *(int **)piVar2[1] = piVar10;
        *(int *)(*piVar2 + 4) = piVar2[1];
        FUN_0045bb60(piVar2);
        local_3c = local_3c + -1;
      }
    }
    piVar4 = (int *)**(int **)(param_4 + 4);
    local_3c = 0;
    if (piVar4 != *(int **)(param_4 + 4)) {
      do {
        iVar5 = *(int *)(param_2 + 4);
        local_50 = piVar4[4];
        local_60[0] = *(int *)(iVar5 + 4);
        iVar12 = piVar4[3];
        piVar10 = (int *)FUN_0045baf0(0x10);
        if (piVar10 != (int *)0x0) {
          *piVar10 = iVar5;
          piVar10[1] = local_60[0];
          piVar10[2] = local_50;
          piVar10[3] = iVar12;
        }
        FUN_0078bce0(1);
        *(int **)(iVar5 + 4) = piVar10;
        *(int **)piVar10[1] = piVar10;
        if (*(char *)((int)piVar4 + 0x15) == '\0') {
          piVar10 = (int *)piVar4[2];
          if (*(char *)((int)piVar10 + 0x15) == '\0') {
            cVar3 = *(char *)(*piVar10 + 0x15);
            piVar4 = piVar10;
            piVar10 = (int *)*piVar10;
            while (cVar3 == '\0') {
              cVar3 = *(char *)(*piVar10 + 0x15);
              piVar4 = piVar10;
              piVar10 = (int *)*piVar10;
            }
          }
          else {
            cVar3 = *(char *)(piVar4[1] + 0x15);
            piVar2 = (int *)piVar4[1];
            piVar10 = piVar4;
            while ((piVar4 = piVar2, cVar3 == '\0' && (piVar10 == (int *)piVar4[2]))) {
              cVar3 = *(char *)(piVar4[1] + 0x15);
              piVar2 = (int *)piVar4[1];
              piVar10 = piVar4;
            }
          }
        }
      } while (piVar4 != *(int **)(param_4 + 4));
    }
    FUN_0073eae0();
    if (local_34 == (undefined4 *)0x0) {
      uVar11 = 0;
    }
    else {
      uVar11 = *local_34;
    }
    FUN_0078ffe0(&uStack_54,uVar11,local_34);
    FUN_0045bb60(local_34);
    if (local_40 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *local_40;
    }
    FUN_0078ffe0(&uStack_54,iVar5,local_40);
    FUN_0045bb60(local_40);
    return;
  }
  if (local_34 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *local_34;
  }
  FUN_0078ffe0(local_60,uVar11,local_34);
  FUN_0045bb60(local_34);
  if (piVar4 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar4;
  }
  FUN_0078ffe0(local_60,iVar5,piVar4);
  FUN_0045bb60(local_40);
  return;
}


