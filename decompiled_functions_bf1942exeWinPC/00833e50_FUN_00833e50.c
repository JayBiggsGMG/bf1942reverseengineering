// Function: FUN_00833e50
// Address: 00833e50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00833e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 *local_ac;
  int *local_a8;
  char local_a1;
  int local_a0;
  undefined4 *local_9c;
  int *local_98;
  int *local_94;
  int local_90;
  int *local_8c [2];
  undefined4 local_84;
  char local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  double local_60;
  undefined1 local_54 [12];
  uint local_48;
  uint local_3c;
  int local_30;
  int local_24;
  int local_18;
  uint local_c;
  
  local_68 = param_5 * 6;
  local_64 = param_5 * 0x60 + 4;
  local_90 = 0;
  local_a0 = 0;
  local_a1 = '\0';
  local_84 = param_1;
  do {
    iVar9 = local_68;
    piVar4 = (int *)FUN_0045baf0(local_64);
    if (piVar4 == (int *)0x0) {
      local_94 = (int *)0x0;
    }
    else {
      *piVar4 = iVar9;
      local_94 = piVar4 + 1;
      if (-1 < iVar9 + -1) {
        piVar4 = piVar4 + 3;
        do {
          piVar4[-1] = 0;
          *piVar4 = 0;
          piVar4[1] = 0;
          piVar4 = piVar4 + 4;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    local_ac = (undefined4 *)0x0;
    local_80 = local_a1;
    local_7c = (undefined4 *)FUN_0045baf0(0x14);
    if (local_7c != (undefined4 *)0x0) {
      *local_7c = 0;
    }
    if (local_7c + 1 != (undefined4 *)0x0) {
      local_7c[1] = 0;
    }
    if (local_7c + 2 != (undefined4 *)0x0) {
      local_7c[2] = 0;
    }
    *(undefined1 *)(local_7c + 4) = 1;
    *(undefined1 *)((int)local_7c + 0x11) = 0;
    *(undefined1 *)((int)local_7c + 0x11) = 1;
    local_7c[1] = local_7c;
    *local_7c = local_7c;
    local_7c[2] = local_7c;
    local_78 = 0;
    local_98 = (int *)0x0;
    if (0 < param_5) {
      do {
        piVar4 = (int *)FUN_00830d30(param_3,param_4);
        local_a8 = piVar4;
        if (piVar4 == (int *)0x0) {
          local_a1 = '\x01';
          break;
        }
        puVar5 = (undefined4 *)FUN_00735390(local_54,&local_a8);
        if ((undefined4 *)*puVar5 == local_7c) {
          FUN_00831410(local_8c,&local_a8);
          iVar9 = *(int *)(*(int *)(param_4 + 4) + *piVar4 * 4);
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == *piVar4) {
              if (*(int *)(iVar9 + 0x10) == piVar4[1]) goto LAB_00833fb1;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == piVar4[1]) goto LAB_00833fb1;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
LAB_00833fb1:
          local_8c[0] = (int *)FUN_0045baf0(0x2c);
          if (local_8c[0] == (int *)0x0) {
            local_8c[0] = (int *)0x0;
          }
          else {
            *local_8c[0] = (int)local_a8;
            local_8c[0][1] = iVar9;
            local_30 = CONCAT31(local_30._1_3_,1);
            local_8c[0][2] = local_30;
            local_8c[0][4] = 0;
            local_8c[0][5] = 0;
            local_8c[0][6] = 0;
            local_8c[0][7] = local_a0;
            local_a0 = local_a0 + 1;
            local_8c[0][8] = local_90;
            local_90 = local_90 + 1;
            *(undefined1 *)(local_8c[0] + 9) = 0;
            local_8c[0][10] = 0;
          }
          iVar9 = local_94[(int)local_ac * 4 + 1];
          iVar6 = (int)local_ac + 1;
          if ((iVar9 == 0) ||
             ((uint)(local_94[(int)local_ac * 4 + 3] - iVar9 >> 2) <=
              (uint)(local_94[(int)local_ac * 4 + 2] - iVar9 >> 2))) {
            FUN_00831640(local_94[(int)local_ac * 4 + 2],1,local_8c);
          }
          else {
            puVar5 = (undefined4 *)local_94[(int)local_ac * 4 + 2];
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = local_8c[0];
            }
            local_94[(int)local_ac * 4 + 2] = (int)(puVar5 + 1);
          }
          piVar4 = local_a8;
          iVar9 = *(int *)(*(int *)(param_4 + 4) + *local_a8 * 4);
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == *local_a8) {
              if (*(int *)(iVar9 + 0x10) == local_a8[1]) goto LAB_008340a1;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == local_a8[1]) goto LAB_008340a1;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
LAB_008340a1:
          local_9c = (undefined4 *)FUN_0045baf0(0x2c);
          if (local_9c == (undefined4 *)0x0) {
            local_9c = (undefined4 *)0x0;
          }
          else {
            *local_9c = piVar4;
            local_9c[1] = iVar9;
            local_48 = local_48 & 0xffffff00;
            local_9c[2] = local_48;
            local_9c[4] = 0;
            local_9c[5] = 0;
            local_9c[6] = 0;
            local_9c[7] = local_a0;
            local_a0 = local_a0 + 1;
            local_9c[8] = local_90;
            local_90 = local_90 + 1;
            *(undefined1 *)(local_9c + 9) = 0;
            local_9c[10] = 0;
          }
          iVar9 = local_94[iVar6 * 4 + 1];
          iVar7 = (int)local_ac + 2;
          if ((iVar9 == 0) ||
             ((uint)(local_94[iVar6 * 4 + 3] - iVar9 >> 2) <=
              (uint)(local_94[iVar6 * 4 + 2] - iVar9 >> 2))) {
            FUN_00831640(local_94[iVar6 * 4 + 2],1,&local_9c);
          }
          else {
            puVar5 = (undefined4 *)local_94[iVar6 * 4 + 2];
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = local_9c;
            }
            local_94[iVar6 * 4 + 2] = (int)(puVar5 + 1);
          }
          iVar9 = *(int *)(*(int *)(param_4 + 4) + piVar4[1] * 4);
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == piVar4[1]) {
              if (*(int *)(iVar9 + 0x10) == piVar4[2]) goto LAB_0083418e;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == piVar4[2]) goto LAB_0083418e;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
LAB_0083418e:
          local_8c[0] = (int *)FUN_0045baf0(0x2c);
          if (local_8c[0] == (int *)0x0) {
            local_8c[0] = (int *)0x0;
          }
          else {
            *local_8c[0] = (int)local_a8;
            local_8c[0][1] = iVar9;
            local_18 = CONCAT31(local_18._1_3_,1);
            local_8c[0][2] = local_18;
            local_8c[0][4] = 0;
            local_8c[0][5] = 0;
            local_8c[0][6] = 0;
            local_8c[0][7] = local_a0;
            local_a0 = local_a0 + 1;
            local_8c[0][8] = local_90;
            local_90 = local_90 + 1;
            *(undefined1 *)(local_8c[0] + 9) = 0;
            local_8c[0][10] = 0;
          }
          iVar9 = local_94[iVar7 * 4 + 1];
          iVar6 = (int)local_ac + 3;
          if ((iVar9 == 0) ||
             ((uint)(local_94[iVar7 * 4 + 3] - iVar9 >> 2) <=
              (uint)(local_94[iVar7 * 4 + 2] - iVar9 >> 2))) {
            FUN_00831640(local_94[iVar7 * 4 + 2],1,local_8c);
          }
          else {
            puVar5 = (undefined4 *)local_94[iVar7 * 4 + 2];
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = local_8c[0];
            }
            local_94[iVar7 * 4 + 2] = (int)(puVar5 + 1);
          }
          piVar4 = local_a8;
          iVar9 = *(int *)(*(int *)(param_4 + 4) + local_a8[1] * 4);
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == local_a8[1]) {
              if (*(int *)(iVar9 + 0x10) == local_a8[2]) goto LAB_0083427f;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == local_a8[2]) goto LAB_0083427f;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
LAB_0083427f:
          local_9c = (undefined4 *)FUN_0045baf0(0x2c);
          if (local_9c == (undefined4 *)0x0) {
            local_9c = (undefined4 *)0x0;
          }
          else {
            *local_9c = piVar4;
            local_9c[1] = iVar9;
            local_3c = local_3c & 0xffffff00;
            local_9c[2] = local_3c;
            local_9c[4] = 0;
            local_9c[5] = 0;
            local_9c[6] = 0;
            local_9c[7] = local_a0;
            local_a0 = local_a0 + 1;
            local_9c[8] = local_90;
            local_90 = local_90 + 1;
            *(undefined1 *)(local_9c + 9) = 0;
            local_9c[10] = 0;
          }
          iVar9 = local_94[iVar6 * 4 + 1];
          puVar5 = local_ac + 1;
          if ((iVar9 == 0) ||
             ((uint)(local_94[iVar6 * 4 + 3] - iVar9 >> 2) <=
              (uint)(local_94[iVar6 * 4 + 2] - iVar9 >> 2))) {
            FUN_00831640(local_94[iVar6 * 4 + 2],1,&local_9c);
          }
          else {
            puVar1 = (undefined4 *)local_94[iVar6 * 4 + 2];
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = local_9c;
            }
            local_94[iVar6 * 4 + 2] = (int)(puVar1 + 1);
          }
          iVar9 = *(int *)(*(int *)(param_4 + 4) + piVar4[2] * 4);
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == piVar4[2]) {
              if (*(int *)(iVar9 + 0x10) == *piVar4) goto LAB_00834364;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == *piVar4) goto LAB_00834364;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
LAB_00834364:
          local_8c[0] = (int *)FUN_0045baf0(0x2c);
          if (local_8c[0] == (int *)0x0) {
            local_8c[0] = (int *)0x0;
          }
          else {
            *local_8c[0] = (int)local_a8;
            local_8c[0][1] = iVar9;
            local_24 = CONCAT31(local_24._1_3_,1);
            local_8c[0][2] = local_24;
            local_8c[0][4] = 0;
            local_8c[0][5] = 0;
            local_8c[0][6] = 0;
            local_8c[0][7] = local_a0;
            local_a0 = local_a0 + 1;
            local_8c[0][8] = local_90;
            local_90 = local_90 + 1;
            *(undefined1 *)(local_8c[0] + 9) = 0;
            local_8c[0][10] = 0;
          }
          iVar9 = local_94[(int)puVar5 * 4 + 1];
          iVar6 = (int)local_ac + 5;
          if ((iVar9 == 0) ||
             ((uint)(local_94[(int)puVar5 * 4 + 3] - iVar9 >> 2) <=
              (uint)(local_94[(int)puVar5 * 4 + 2] - iVar9 >> 2))) {
            FUN_00831640(local_94[(int)puVar5 * 4 + 2],1,local_8c);
          }
          else {
            puVar1 = (undefined4 *)local_94[(int)puVar5 * 4 + 2];
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = local_8c[0];
            }
            local_94[(int)puVar5 * 4 + 2] = (int)(puVar1 + 1);
          }
          piVar4 = local_a8;
          iVar9 = *(int *)(*(int *)(param_4 + 4) + local_a8[2] * 4);
          while (iVar9 != 0) {
            if (*(int *)(iVar9 + 0xc) == local_a8[2]) {
              if (*(int *)(iVar9 + 0x10) == *local_a8) goto LAB_00834454;
              iVar9 = *(int *)(iVar9 + 0x14);
            }
            else {
              if (*(int *)(iVar9 + 0xc) == *local_a8) goto LAB_00834454;
              iVar9 = *(int *)(iVar9 + 0x18);
            }
          }
          iVar9 = 0;
LAB_00834454:
          local_8c[0] = (int *)FUN_0045baf0(0x2c);
          if (local_8c[0] == (int *)0x0) {
            local_8c[0] = (int *)0x0;
          }
          else {
            *local_8c[0] = (int)piVar4;
            local_8c[0][1] = iVar9;
            local_c = local_c & 0xffffff00;
            local_8c[0][2] = local_c;
            local_8c[0][4] = 0;
            local_8c[0][5] = 0;
            local_8c[0][6] = 0;
            local_8c[0][7] = local_a0;
            local_a0 = local_a0 + 1;
            local_8c[0][8] = local_90;
            local_90 = local_90 + 1;
            *(undefined1 *)(local_8c[0] + 9) = 0;
            local_8c[0][10] = 0;
          }
          iVar9 = local_94[iVar6 * 4 + 1];
          local_ac = (undefined4 *)((int)local_ac + 6);
          if ((iVar9 == 0) ||
             ((uint)(local_94[iVar6 * 4 + 3] - iVar9 >> 2) <=
              (uint)(local_94[iVar6 * 4 + 2] - iVar9 >> 2))) {
            FUN_00831640(local_94[iVar6 * 4 + 2],1,local_8c);
          }
          else {
            piVar4 = (int *)local_94[iVar6 * 4 + 2];
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)local_8c[0];
            }
            local_94[iVar6 * 4 + 2] = (int)(piVar4 + 1);
          }
        }
        local_98 = (int *)((int)local_98 + 1);
      } while ((int)local_98 < param_5);
    }
    if (0 < (int)local_ac) {
      local_98 = local_94 + 1;
      local_9c = local_ac;
      do {
        piVar4 = local_98;
        FUN_00831ee0(param_4,param_3);
        local_a8 = *(int **)(*(int *)*piVar4 + 0x20);
        local_74 = 0;
        local_70 = 0;
        local_6c = local_6c & 0xffffff00;
        cVar3 = FUN_00831090(param_3,param_4,*(int *)*piVar4,&local_74);
        while (cVar3 != '\0') {
          piVar8 = (int *)FUN_0045baf0(0x2c);
          if (piVar8 == (int *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            *piVar8 = local_74;
            piVar8[1] = local_70;
            piVar8[2] = local_6c;
            piVar8[4] = 0;
            piVar8[5] = 0;
            piVar8[6] = 0;
            piVar8[7] = local_a0;
            local_a0 = local_a0 + 1;
            piVar8[8] = (int)local_a8;
            *(undefined1 *)(piVar8 + 9) = 0;
            piVar8[10] = 0;
          }
          local_8c[0] = piVar8;
          FUN_00831ee0(param_4,param_3);
          iVar9 = *local_98;
          if ((iVar9 == 0) || ((uint)(piVar4[2] - iVar9 >> 2) <= (uint)(piVar4[1] - iVar9 >> 2))) {
            FUN_00831640(piVar4[1],1,local_8c);
          }
          else {
            piVar2 = (int *)piVar4[1];
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)piVar8;
            }
            piVar4[1] = (int)(piVar2 + 1);
          }
          cVar3 = FUN_00831090(param_3,param_4,piVar8,&local_74);
        }
        local_98 = local_98 + 4;
        local_9c = (undefined4 *)((int)local_9c + -1);
      } while (local_9c != (undefined4 *)0x0);
    }
    puVar5 = (undefined4 *)0x0;
    local_9c = (undefined4 *)0x0;
    local_60 = 0.0;
    if (0 < (int)local_ac) {
      piVar4 = local_94 + 1;
      do {
        fVar10 = (float10)FUN_008313a0(piVar4 + -1);
        if (*piVar4 == 0) {
          local_8c[0] = (int *)0x0;
        }
        else {
          local_8c[0] = (int *)(piVar4[1] - *piVar4 >> 2);
        }
        fVar11 = (float10)(int)local_8c[0];
        if ((int)local_8c[0] < 0) {
          fVar11 = fVar11 + (float10)_DAT_008c40a0;
        }
        fVar10 = fVar11 * (float10)_DAT_008c41ac + fVar10;
        if ((float10)local_60 < fVar10) {
          local_60 = (double)fVar10;
          local_9c = puVar5;
        }
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        piVar4 = piVar4 + 4;
      } while ((int)puVar5 < (int)local_ac);
    }
    piVar4 = local_94;
    FUN_00831960(param_2,local_94 + (int)local_9c * 4);
    local_98 = (undefined4 *)0x0;
    if (0 < (int)local_ac) {
      local_a8 = piVar4 + 1;
      do {
        if (local_98 != local_9c) {
          if (*local_a8 == 0) {
            local_8c[0] = (int *)0x0;
          }
          else {
            local_8c[0] = (int *)(local_a8[1] - *local_a8 >> 2);
          }
          iVar9 = 0;
          if (0 < (int)local_8c[0]) {
            do {
              iVar6 = *(int *)(*local_a8 + iVar9 * 4);
              if (iVar6 != 0) {
                if (*(int *)(iVar6 + 0x10) != 0) {
                  FUN_0045bb60(*(int *)(iVar6 + 0x10));
                }
                *(undefined4 *)(iVar6 + 0x10) = 0;
                *(undefined4 *)(iVar6 + 0x14) = 0;
                *(undefined4 *)(iVar6 + 0x18) = 0;
                FUN_0045bb60(iVar6);
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)local_8c[0]);
          }
        }
        local_98 = (int *)((int)local_98 + 1);
        local_a8 = local_a8 + 4;
      } while ((int)local_98 < (int)local_ac);
    }
    if (local_94 != (int *)0x0) {
      iVar9 = local_94[-1];
      local_8c[0] = local_94 + -1;
      if (-1 < iVar9 + -1) {
        piVar4 = local_94 + iVar9 * 4 + 1;
        do {
          if (piVar4[-4] != 0) {
            FUN_0045bb60(piVar4[-4]);
          }
          iVar9 = iVar9 + -1;
          piVar4[-4] = 0;
          piVar4[-3] = 0;
          piVar4[-2] = 0;
          piVar4 = piVar4 + -4;
        } while (iVar9 != 0);
      }
      FUN_0045bb60(local_8c[0]);
    }
    FUN_008314d0(local_8c,*local_7c,local_7c);
    FUN_0045bb60(local_7c);
    local_7c = (undefined4 *)0x0;
    local_78 = 0;
    if (local_a1 != '\0') {
      return;
    }
  } while( true );
}


