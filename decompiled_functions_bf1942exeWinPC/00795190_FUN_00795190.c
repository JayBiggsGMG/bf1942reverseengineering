// Function: FUN_00795190
// Address: 00795190


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00795190(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 uVar13;
  int local_44;
  int local_40;
  int aiStack_38 [2];
  float fStack_30;
  int *local_28;
  int local_24;
  int *local_1c;
  uint local_18;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  local_28 = (int *)FUN_0045baf0(0x10);
  if (local_28 != (int *)0x0) {
    *local_28 = (int)local_28;
  }
  if (local_28 + 1 != (int *)0x0) {
    local_28[1] = (int)local_28;
  }
  local_24 = 0;
  piVar3 = (int *)FUN_0045baf0(0x10);
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)piVar3;
  }
  if (piVar3 + 1 != (int *)0x0) {
    piVar3[1] = (int)piVar3;
  }
  local_18 = 0;
  local_40 = 0;
  local_44 = 0;
  piVar10 = (int *)param_2[1];
  piVar8 = param_2;
  local_1c = piVar3;
  if (piVar10 != (int *)param_2[2]) {
    do {
      if ((int *)*piVar10 != (int *)0x0) {
        fVar12 = (float10)(**(code **)(*(int *)*piVar10 + 0x20))(*(undefined4 *)(param_1 + 0x214));
        fStack_30 = (float)fVar12;
        iVar4 = FUN_00740680(*(undefined4 *)(param_1 + 0x214));
        local_44 = local_44 + *(int *)(iVar4 + 8);
        if (fStack_30 <= _DAT_008c53cc) {
          if (fStack_30 < _DAT_008c41ac != (fStack_30 == _DAT_008c41ac)) {
            FUN_00740620(*(undefined4 *)(param_1 + 0x214));
          }
        }
        else {
          aiStack_38[0] = local_28[1];
          uVar13 = *(undefined4 *)(*piVar10 + 0xec);
          piVar8 = local_28 + 1;
          puVar5 = (undefined4 *)FUN_0045baf0(0x10);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = local_28;
            puVar5[1] = aiStack_38[0];
            puVar5[2] = uVar13;
            puVar5[3] = fStack_30;
          }
          FUN_0078bce0(1);
          *piVar8 = (int)puVar5;
          *(undefined4 **)puVar5[1] = puVar5;
          piVar8 = param_2;
        }
      }
      piVar10 = piVar10 + 1;
    } while (piVar10 != (int *)piVar8[2]);
  }
  FUN_00793ee0();
  FUN_00792ef0();
  piVar10 = local_28;
  if (local_24 == 0) {
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    FUN_0078ffe0(&param_2,iVar4,piVar3);
    FUN_0045bb60(local_1c);
    piVar10 = local_28;
    if (local_28 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *local_28;
    }
    goto LAB_00795abc;
  }
  uVar9 = 0;
  if (local_28 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)*local_28;
  }
  for (; piVar8 != piVar10; piVar8 = (int *)*piVar8) {
    uVar9 = uVar9 + 1;
    uVar6 = FUN_00412340();
    if (uVar6 < uVar9) {
      iVar4 = FUN_00412340();
      piVar1 = piVar8;
      if (((uint)(iVar4 * 2) < uVar9) || ((float)piVar8[3] < (float)param_2 * _DAT_008d6290))
      goto joined_r0x0079538f;
    }
    else {
      param_2 = (int *)piVar8[3];
    }
  }
LAB_007953f6:
  if (((*(char *)(param_1 + 0x25d) != '\0') && (*(char *)(param_1 + 0x25e) == '\0')) &&
     (local_40 == 0)) {
    piVar8 = (int *)piVar10[1];
  }
  FUN_0078ffe0(&param_2,piVar8,piVar10);
  if (local_24 == 0) {
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    FUN_0078ffe0(&param_2,iVar4,piVar3);
    FUN_0045bb60(local_1c);
    if (local_28 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *local_28;
    }
    FUN_0078ffe0(&param_2,iVar4,local_28);
    FUN_0045bb60(local_28);
    return;
  }
  if (((*(char *)(param_1 + 0x25d) == '\0') || (*(char *)(param_1 + 0x25e) != '\0')) ||
     (local_40 != 0)) {
    if (local_28 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)*local_28;
    }
    piVar10 = local_28;
    if (piVar3 != local_28) {
      do {
        piVar10 = local_28;
        uVar9 = FUN_00412340();
        if (uVar9 < local_18) break;
        iVar4 = piVar3[2];
        FUN_00722910(iVar4);
        iVar4 = FUN_00722b80(iVar4);
        if ((iVar4 == 0) || (cVar2 = FUN_00740620(*(undefined4 *)(param_1 + 0x214)), cVar2 == '\0'))
        {
          piVar8 = (int *)*piVar3;
        }
        else {
          iVar4 = local_1c[1];
          piVar10 = local_1c + 1;
          puVar5 = (undefined4 *)FUN_0045baf0(0x10);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = local_1c;
            puVar5[1] = iVar4;
            puVar5[2] = piVar3[2];
            puVar5[3] = piVar3[3];
          }
          FUN_0078bce0(1);
          *piVar10 = (int)puVar5;
          *(undefined4 **)puVar5[1] = puVar5;
          piVar8 = (int *)*piVar3;
          if (piVar3 != local_28) {
            *(int **)piVar3[1] = piVar8;
            *(int *)(*piVar3 + 4) = piVar3[1];
            FUN_0045bb60(piVar3);
            local_24 = local_24 + -1;
          }
        }
        piVar10 = local_28;
        piVar3 = piVar8;
      } while (piVar8 != local_28);
    }
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)*piVar10;
    }
    uVar9 = FUN_00412340();
    if (local_18 <= uVar9) {
      do {
        if (piVar10 == local_28) break;
        iVar4 = local_1c[1];
        piVar3 = local_1c + 1;
        puVar5 = (undefined4 *)FUN_0045baf0(0x10);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = local_1c;
          puVar5[1] = iVar4;
          puVar5[2] = piVar10[2];
          puVar5[3] = piVar10[3];
        }
        FUN_0078bce0(1);
        *piVar3 = (int)puVar5;
        *(undefined4 **)puVar5[1] = puVar5;
        piVar10 = (int *)*piVar10;
        uVar9 = FUN_00412340();
      } while (local_18 <= uVar9);
    }
    if (local_1c == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)*local_1c;
    }
    piVar10 = local_1c;
    if (piVar3 != local_1c) {
      do {
        iVar4 = piVar3[2];
        FUN_00722910(iVar4);
        piVar8 = (int *)FUN_00722b80(iVar4);
        if (piVar8 == (int *)0x0) {
          piVar8 = (int *)*piVar3;
          if (piVar3 != piVar10) {
            *(int **)piVar3[1] = piVar8;
            *(int *)(*piVar3 + 4) = piVar3[1];
            FUN_0045bb60(piVar3);
            local_18 = local_18 - 1;
          }
        }
        else {
          FUN_00740600(1,*(undefined4 *)(param_1 + 0x214));
          cVar2 = (**(code **)(*piVar8 + 0x48))(*(undefined4 *)(param_1 + 0x214),aiStack_38);
          if ((cVar2 != '\0') ||
             (fVar12 = (float10)FUN_007406d0(*(undefined4 *)(param_1 + 0x214)),
             (float10)_DAT_008c53cc < fVar12)) {
            piVar8 = (int *)*piVar3;
            local_44 = local_44 - aiStack_38[0];
          }
          else {
            if (local_24 != 0) {
              if (local_28 == (int *)0x0) {
                param_2 = local_28;
              }
              else {
                param_2 = (int *)*local_28;
              }
              iVar4 = local_1c[1];
              piVar10 = local_1c + 1;
              puVar5 = (undefined4 *)FUN_0045baf0(0x10);
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = local_1c;
                puVar5[1] = iVar4;
                puVar5[2] = param_2[2];
                puVar5[3] = param_2[3];
              }
              FUN_0078bce0(1);
              *piVar10 = (int)puVar5;
              *(undefined4 **)puVar5[1] = puVar5;
              if ((local_28 != (int *)0x0) && (piVar10 = (int *)*local_28, piVar10 != local_28)) {
                *(int *)piVar10[1] = *piVar10;
                *(int *)(*piVar10 + 4) = piVar10[1];
                FUN_0045bb60(piVar10);
                local_24 = local_24 + -1;
              }
            }
            piVar8 = (int *)*piVar3;
            piVar10 = local_1c;
            if (piVar3 != local_1c) {
              *(int **)piVar3[1] = piVar8;
              *(int *)(*piVar3 + 4) = piVar3[1];
              FUN_0045bb60(piVar3);
              local_18 = local_18 - 1;
              piVar10 = local_1c;
            }
          }
        }
        piVar3 = piVar8;
      } while (piVar8 != piVar10);
    }
    uStack_4 = *(undefined4 *)(param_1 + 0x214);
    puVar5 = (undefined4 *)0x0;
    puVar11 = (undefined4 *)0x0;
    puStack_10 = (undefined4 *)0x0;
    puStack_c = (undefined4 *)0x0;
    iStack_8 = 0;
    if (piVar10 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)*piVar10;
    }
    for (; piVar3 != piVar10; piVar3 = (int *)*piVar3) {
      iVar4 = piVar3[2];
      FUN_00722910(iVar4);
      param_2 = (int *)FUN_00722b80(iVar4);
      if (param_2 != (int *)0x0) {
        if ((puVar11 == (undefined4 *)0x0) ||
           ((uint)(iStack_8 - (int)puVar11 >> 2) <= (uint)((int)puVar5 - (int)puVar11 >> 2))) {
          FUN_0056dcd0(puVar5,1,&param_2);
          puVar11 = puStack_10;
        }
        else {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = param_2;
          }
          puStack_c = puVar5 + 1;
        }
        puVar5 = puStack_c;
        if (1 < (int)puStack_c - (int)puVar11 >> 2) {
          FUN_0078fa30(puVar11,puStack_c[-1],uStack_4);
        }
      }
    }
    while (piVar3 = local_28, piVar10 = local_28, puVar11 != (undefined4 *)0x0) {
      iVar4 = (int)puVar5 - (int)puVar11 >> 2;
      if (iVar4 == 0) {
        FUN_0045bb60(puVar11);
        piVar3 = local_28;
        piVar10 = local_28;
        break;
      }
      piVar3 = (int *)*puVar11;
      param_2 = piVar3;
      if (1 < iVar4) {
        uVar13 = puVar5[-1];
        puVar5[-1] = piVar3;
        FUN_0078fb20(puVar11,uVar13,uStack_4);
      }
      if (iVar4 != 0) {
        puVar5 = puVar5 + -1;
        puStack_c = puVar5;
      }
      iVar4 = (**(code **)(*piVar3 + 0x4c))(1,*(undefined4 *)(param_1 + 0x214));
      if (iVar4 != 0) {
        if ((uint)((int)puVar5 - (int)puVar11 >> 2) < (uint)(iStack_8 - (int)puVar11 >> 2)) {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = piVar3;
          }
          puStack_c = puVar5 + 1;
        }
        else {
          FUN_0056dcd0(puVar5,1,&param_2);
          puVar11 = puStack_10;
        }
        puVar5 = puStack_c;
        if (1 < (int)puStack_c - (int)puVar11 >> 2) {
          FUN_0078fa30(puVar11,puStack_c[-1],uStack_4);
        }
        local_44 = local_44 + -1;
      }
    }
    while ((local_28 = piVar10, piVar10 = local_28, 0 < local_44 && (local_24 != 0))) {
      if (local_28 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *local_28;
      }
      uVar13 = *(undefined4 *)(iVar4 + 8);
      local_28 = piVar3;
      FUN_00722910(uVar13);
      piVar3 = (int *)FUN_00722b80(uVar13);
      if (piVar3 != (int *)0x0) {
        FUN_00740600(1,*(undefined4 *)(param_1 + 0x214));
        (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(param_1 + 0x214),&param_2);
        local_44 = local_44 - (int)param_2;
      }
      piVar3 = local_28;
      if ((piVar10 != (int *)0x0) && (piVar8 = (int *)*piVar10, piVar8 != piVar10)) {
        *(int *)piVar8[1] = *piVar8;
        *(int *)(*piVar8 + 4) = piVar8[1];
        FUN_0045bb60(piVar8);
        local_24 = local_24 + -1;
        piVar3 = local_28;
      }
    }
    if (local_1c == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *local_1c;
    }
    local_28 = piVar3;
    FUN_0078ffe0(&param_2,iVar4,local_1c);
    FUN_0045bb60(local_1c);
    if (piVar10 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar10;
    }
  }
  else {
    FUN_00792ef0();
    if (local_28 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)*local_28;
    }
    if (piVar10 != local_28) {
      iVar4 = 0;
      do {
        iVar7 = piVar10[2];
        FUN_00722910(iVar7);
        iVar7 = FUN_00722b80(iVar7);
        if ((iVar7 != 0) && (cVar2 = FUN_00740620(*(undefined4 *)(param_1 + 0x214)), cVar2 != '\0'))
        {
          iVar7 = FUN_00740630(*(undefined4 *)(param_1 + 0x214));
          iVar4 = iVar4 + iVar7;
          if (0 < iVar4) {
            FUN_0073cc60();
            FUN_0073cc60();
            return;
          }
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != local_28);
    }
    piVar10 = local_28;
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    FUN_0078ffe0(&param_2,iVar4,piVar3);
    FUN_0045bb60(local_1c);
    if (piVar10 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar10;
    }
  }
LAB_00795abc:
  FUN_0078ffe0(&param_2,iVar4,piVar10);
  FUN_0045bb60(local_28);
  return;
joined_r0x0079538f:
  while (piVar8 = piVar1, piVar8 != piVar10) {
    iVar4 = piVar8[2];
    FUN_00722910(iVar4);
    iVar4 = FUN_00722b80(iVar4);
    if ((iVar4 != 0) && (cVar2 = FUN_00740620(*(undefined4 *)(param_1 + 0x214)), cVar2 != '\0')) {
      iVar4 = FUN_00740630(*(undefined4 *)(param_1 + 0x214));
      local_40 = local_40 + iVar4;
    }
    piVar1 = (int *)*piVar8;
    if (piVar8 != piVar10) {
      *(int **)piVar8[1] = piVar1;
      *(int *)(*piVar8 + 4) = piVar8[1];
      FUN_0045bb60(piVar8);
      local_24 = local_24 + -1;
    }
  }
  goto LAB_007953f6;
}


