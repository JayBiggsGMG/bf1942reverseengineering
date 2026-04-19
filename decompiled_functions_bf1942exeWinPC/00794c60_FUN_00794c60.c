// Function: FUN_00794c60
// Address: 00794c60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00794c60(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  float10 fVar12;
  int *local_34;
  uint uStack_30;
  int local_2c;
  float fStack_24;
  int *local_1c;
  int local_18;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  local_2c = param_1;
  local_1c = (int *)FUN_0045baf0(0x10);
  if (local_1c != (int *)0x0) {
    *local_1c = (int)local_1c;
  }
  if (local_1c + 1 != (int *)0x0) {
    local_1c[1] = (int)local_1c;
  }
  piVar7 = *(int **)((int)param_2 + 4);
  local_18 = 0;
  local_34 = (int *)0x0;
  iVar6 = (int)param_2;
  if (piVar7 != *(int **)((int)param_2 + 8)) {
    do {
      if ((int *)*piVar7 != (int *)0x0) {
        fVar12 = (float10)(**(code **)(*(int *)*piVar7 + 0x1c))(*(undefined4 *)(param_1 + 0x214));
        fStack_24 = (float)fVar12;
        if (fVar12 <= (float10)_DAT_008c53cc) {
          if ((fStack_24 < _DAT_008c41ac != (fStack_24 == _DAT_008c41ac)) &&
             (cVar3 = FUN_00740620(*(undefined4 *)(param_1 + 0x214)), cVar3 == '\0')) {
            iVar5 = FUN_00740630(*(undefined4 *)(param_1 + 0x214));
            local_34 = (int *)((int)local_34 + iVar5);
          }
        }
        else {
          uStack_30 = local_1c[1];
          uVar1 = *(undefined4 *)(*piVar7 + 0xec);
          piVar9 = local_1c + 1;
          puVar4 = (undefined4 *)FUN_0045baf0(0x10);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = local_1c;
            puVar4[1] = uStack_30;
            puVar4[2] = uVar1;
            puVar4[3] = fStack_24;
          }
          FUN_0078bce0(1);
          *piVar9 = (int)puVar4;
          *(undefined4 **)puVar4[1] = puVar4;
          param_1 = local_2c;
          iVar6 = (int)param_2;
        }
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(iVar6 + 8));
  }
  FUN_00793ee0();
  FUN_00792ef0();
  piVar7 = local_1c;
  if (local_18 == 0) {
    if (local_1c == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *local_1c;
    }
    FUN_0078ffe0(&param_2,iVar6,local_1c);
    FUN_0045bb60(local_1c);
    return;
  }
  uVar10 = 0;
  param_2 = (int *)0x0;
  if (local_1c == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)*local_1c;
  }
  for (; piVar9 != piVar7; piVar9 = (int *)*piVar9) {
    uVar10 = uVar10 + 1;
    iVar6 = FUN_00412350();
    if (uVar10 == iVar6 * 2) {
      param_2 = (int *)piVar9[3];
    }
    else {
      iVar6 = FUN_00412350();
      if (((uint)(iVar6 * 2) < uVar10) && ((float)piVar9[3] < (float)param_2 * _DAT_008d6470))
      goto joined_r0x00794e30;
    }
  }
LAB_00794e97:
  puVar4 = (undefined4 *)0x0;
  if (local_18 == 0) {
    if (piVar7 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar7;
    }
  }
  else {
    if (((*(char *)(param_1 + 0x25c) != '\0') && (*(char *)(param_1 + 0x25e) == '\0')) &&
       (local_34 == (int *)0x0)) {
      FUN_00792ef0();
      piVar7 = local_1c;
      if (local_1c == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)*local_1c;
      }
      do {
        if (piVar9 == piVar7) {
          if (piVar7 == (int *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *piVar7;
          }
          FUN_0078ffe0(&param_2,iVar6,piVar7);
          FUN_0045bb60(local_1c);
          return;
        }
        iVar6 = piVar9[2];
        FUN_00722910(iVar6);
        iVar6 = FUN_00722b80(iVar6);
        if ((iVar6 != 0) && (cVar3 = FUN_00740620(*(undefined4 *)(param_1 + 0x214)), cVar3 == '\0'))
        {
          iVar6 = FUN_00740630(*(undefined4 *)(param_1 + 0x214));
          local_34 = (int *)((int)local_34 + iVar6);
          if (0 < (int)local_34) {
            FUN_0073cc60();
            return;
          }
        }
        piVar9 = (int *)*piVar9;
      } while( true );
    }
    uStack_4 = *(undefined4 *)(param_1 + 0x214);
    puVar11 = (undefined4 *)0x0;
    uStack_30 = 0;
    puStack_10 = (undefined4 *)0x0;
    puStack_c = (undefined4 *)0x0;
    iStack_8 = 0;
    if (piVar7 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)*piVar7;
    }
    if (param_2 != piVar7) {
      do {
        iVar6 = param_2[2];
        FUN_00722910(iVar6);
        piVar7 = (int *)FUN_00722b80(iVar6);
        local_34 = piVar7;
        if (piVar7 != (int *)0x0) {
          FUN_00740600(0,*(undefined4 *)(param_1 + 0x214));
          if ((puVar4 == (undefined4 *)0x0) ||
             ((uint)(iStack_8 - (int)puVar4 >> 2) <= (uint)((int)puVar11 - (int)puVar4 >> 2))) {
            FUN_0056dcd0(puVar11,1,&local_34);
            puVar4 = puStack_10;
          }
          else {
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = piVar7;
            }
            puStack_c = puVar11 + 1;
          }
          puVar11 = puStack_c;
          if (1 < (int)puStack_c - (int)puVar4 >> 2) {
            FUN_0078fa30(puVar4,puStack_c[-1],uStack_4);
          }
          uVar8 = uStack_30 + 1;
          uStack_30 = uVar8;
          uVar10 = FUN_00412350();
          if (uVar10 <= uVar8) break;
        }
        param_2 = (int *)*param_2;
      } while (param_2 != local_1c);
    }
LAB_00795080:
    if (puVar4 != (undefined4 *)0x0) {
      iVar6 = (int)puVar11 - (int)puVar4 >> 2;
      if (iVar6 == 0) {
        FUN_0045bb60(puVar4);
        goto LAB_0079515b;
      }
      piVar7 = (int *)*puVar4;
      local_34 = piVar7;
      if (1 < iVar6) {
        uVar1 = puVar11[-1];
        puVar11[-1] = piVar7;
        FUN_0078fb20(puVar4,uVar1,uStack_4);
      }
      if (iVar6 != 0) {
        puVar11 = puVar11 + -1;
        puStack_c = puVar11;
      }
      iVar6 = (**(code **)(*piVar7 + 0x4c))(1,*(undefined4 *)(local_2c + 0x214));
      if (iVar6 != 0) {
        if ((uint)((int)puVar11 - (int)puVar4 >> 2) < (uint)(iStack_8 - (int)puVar4 >> 2)) {
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = piVar7;
          }
          puStack_c = puVar11 + 1;
        }
        else {
          FUN_0056dcd0(puVar11,1,&local_34);
          puVar4 = puStack_10;
        }
        puVar11 = puStack_c;
        if (1 < (int)puStack_c - (int)puVar4 >> 2) {
          FUN_0078fa30(puVar4,puStack_c[-1],uStack_4);
        }
      }
      goto LAB_00795080;
    }
LAB_0079515b:
    piVar7 = local_1c;
    if (local_1c == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *local_1c;
    }
  }
  FUN_0078ffe0(&param_2,iVar6,piVar7);
  FUN_0045bb60(local_1c);
  return;
joined_r0x00794e30:
  while (piVar2 = piVar9, piVar2 != piVar7) {
    iVar6 = piVar2[2];
    FUN_00722910(iVar6);
    iVar6 = FUN_00722b80(iVar6);
    if ((iVar6 != 0) && (cVar3 = FUN_00740620(*(undefined4 *)(param_1 + 0x214)), cVar3 == '\0')) {
      iVar6 = FUN_00740630(*(undefined4 *)(param_1 + 0x214));
      local_34 = (int *)((int)local_34 + iVar6);
    }
    piVar9 = (int *)*piVar2;
    if (piVar2 != piVar7) {
      *(int **)piVar2[1] = piVar9;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_0045bb60(piVar2);
      local_18 = local_18 + -1;
    }
  }
  goto LAB_00794e97;
}


