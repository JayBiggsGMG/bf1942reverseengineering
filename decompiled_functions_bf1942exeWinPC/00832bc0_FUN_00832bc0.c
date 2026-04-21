// Function: FUN_00832bc0
// Address: 00832bc0


/* WARNING: Type propagation algorithm not settling */

void FUN_00832bc0(int param_1,int param_2,char param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int local_50;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [6];
  int local_18 [6];
  
  iVar3 = param_2;
  if (*(int *)(param_1 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  local_44 = 0;
  local_50 = 0;
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + local_50 * 4);
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2;
      }
      piVar13 = *(int **)(iVar1 + 0x10);
      iVar7 = *(int *)*piVar13;
      iVar8 = *(int *)(*piVar13 + 8);
      iVar5 = *(int *)(*piVar13 + 4);
      local_30[0] = iVar7;
      local_30[1] = iVar5;
      local_30[2] = iVar8;
      local_30[3] = 0xffffffff;
      local_30[4] = 0xffffffff;
      local_30[5] = 0xffffffff;
      iVar7 = local_30[0];
      if (1 < iVar11) {
        piVar14 = (int *)piVar13[1];
        iVar10 = *piVar14;
        if (((iVar7 == iVar10) || (iVar7 == piVar14[1])) || (iVar12 = iVar7, iVar7 == piVar14[2])) {
          if (((iVar5 == iVar10) || (iVar5 == piVar14[1])) || (iVar5 == piVar14[2])) {
            if (((iVar8 == iVar10) || (iVar8 == piVar14[1])) ||
               (iVar12 = iVar8, iVar8 == piVar14[2])) {
              iVar12 = -1;
            }
            goto LAB_00832c98;
          }
LAB_00832c9c:
          local_30[1] = iVar7;
          iVar8 = iVar5;
LAB_00832cb2:
          local_30[0] = iVar8;
          iVar7 = iVar8;
        }
        else {
LAB_00832c98:
          if (iVar12 == iVar5) goto LAB_00832c9c;
          if (iVar12 == iVar8) {
            local_30[2] = iVar7;
            goto LAB_00832cb2;
          }
        }
        iVar8 = local_30[1];
        local_30[0] = iVar7;
        if (2 < iVar11) {
          piVar14 = (int *)piVar13[1];
          if (((*piVar14 == piVar14[1]) || (*piVar14 == piVar14[2])) || (piVar14[1] == piVar14[2]))
          {
            if (local_30[1] == *(int *)(piVar13[1] + 4)) {
              local_30[1] = local_30[2];
              local_30[2] = iVar8;
            }
          }
          else {
            FUN_00830590(&local_3c,&local_38);
            iVar8 = local_30[1];
            if ((local_3c == local_30[1]) && (local_38 == -1)) {
              local_30[1] = local_30[2];
              local_30[2] = iVar8;
            }
          }
        }
      }
      iVar8 = local_30[1];
      if ((local_50 == 0) || (param_3 == '\0')) {
        piVar13 = (int *)*piVar13;
        iVar5 = *piVar13;
        if (iVar5 == iVar7) {
          iVar5 = piVar13[1];
        }
        else if (piVar13[1] == iVar7) {
          iVar5 = piVar13[2];
        }
        if (iVar5 != local_30[1]) {
          iVar5 = *(int *)(iVar3 + 4);
          if ((iVar5 == 0) ||
             ((uint)(*(int *)(iVar3 + 0xc) - iVar5 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar5 >> 2)
             )) {
            FUN_00831640(*(undefined4 *)(iVar3 + 8),1,local_30);
          }
          else {
            piVar13 = *(int **)(iVar3 + 8);
            if (piVar13 != (int *)0x0) {
              *piVar13 = iVar7;
            }
            *(int **)(iVar3 + 8) = piVar13 + 1;
          }
        }
      }
      else {
        iVar5 = *(int *)(iVar3 + 4);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar5 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar5 >> 2)))
        {
          FUN_00831640(*(undefined4 *)(iVar3 + 8),1,local_30);
        }
        else {
          piVar13 = *(int **)(iVar3 + 8);
          if (piVar13 != (int *)0x0) {
            *piVar13 = iVar7;
          }
          *(int **)(iVar3 + 8) = piVar13 + 1;
        }
        if (*(int *)(iVar3 + 4) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2;
        }
        piVar13 = (int *)**(int **)(iVar1 + 0x10);
        iVar10 = *piVar13;
        if (iVar10 == iVar7) {
          iVar10 = piVar13[1];
        }
        else if (piVar13[1] == iVar7) {
          iVar10 = piVar13[2];
        }
        uVar6 = iVar5 - local_44 & 0x80000001;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
        }
        if ((bool)('\x01' - (uVar6 != 0)) != (iVar10 == iVar8)) {
          FUN_0044d130(local_30);
          iVar7 = local_30[0];
          iVar8 = local_30[1];
        }
      }
      iVar5 = *(int *)(iVar3 + 4);
      if ((iVar5 == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - iVar5 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar5 >> 2))) {
        FUN_00831640(*(undefined4 *)(iVar3 + 8),1,local_30);
      }
      else {
        piVar13 = *(int **)(iVar3 + 8);
        if (piVar13 != (int *)0x0) {
          *piVar13 = iVar7;
        }
        *(int **)(iVar3 + 8) = piVar13 + 1;
      }
      iVar7 = *(int *)(iVar3 + 4);
      if ((iVar7 == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar7 >> 2))) {
        FUN_00831640(*(undefined4 *)(iVar3 + 8),1,local_30 + 1);
      }
      else {
        piVar13 = *(int **)(iVar3 + 8);
        if (piVar13 != (int *)0x0) {
          *piVar13 = iVar8;
        }
        *(int **)(iVar3 + 8) = piVar13 + 1;
      }
      iVar7 = *(int *)(iVar3 + 4);
      if ((iVar7 == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar7 >> 2))) {
        FUN_00831640(*(undefined4 *)(iVar3 + 8),1,local_30 + 2);
      }
      else {
        piVar13 = *(int **)(iVar3 + 8);
        if (piVar13 != (int *)0x0) {
          *piVar13 = local_30[2];
        }
        *(int **)(iVar3 + 8) = piVar13 + 1;
      }
      piVar13 = local_30;
      piVar14 = local_30 + 6;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar14 = *piVar13;
        piVar13 = piVar13 + 1;
        piVar14 = piVar14 + 1;
      }
      param_2 = 1;
      iVar8 = local_18[0];
      iVar7 = local_18[1];
      if (1 < iVar11) {
        do {
          iVar10 = iVar7;
          iVar7 = local_18[2];
          iVar12 = param_2;
          piVar13 = *(int **)(*(int *)(iVar1 + 0x10) + param_2 * 4);
          iVar5 = *piVar13;
          if (((((iVar5 == iVar8) || (iVar5 == iVar10)) || (iVar5 == local_18[2])) &&
              (((iVar5 = piVar13[1], iVar5 == iVar8 || (iVar5 == iVar10)) || (iVar5 == local_18[2]))
              )) && (((iVar5 = piVar13[2], iVar5 == iVar8 || (iVar5 == iVar10)) ||
                     (iVar5 == local_18[2])))) {
            iVar5 = -1;
          }
          local_34 = iVar5;
          if (iVar5 == -1) {
            iVar7 = *(int *)(iVar3 + 4);
            puVar9 = (undefined4 *)(*(int *)(*(int *)(iVar1 + 0x10) + param_2 * 4) + 8);
            if ((iVar7 == 0) ||
               ((uint)(*(int *)(iVar3 + 0xc) - iVar7 >> 2) <=
                (uint)(*(int *)(iVar3 + 8) - iVar7 >> 2))) {
              FUN_00831640(*(undefined4 *)(iVar3 + 8),1,puVar9);
            }
            else {
              puVar2 = *(undefined4 **)(iVar3 + 8);
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = *puVar9;
              }
              *(undefined4 **)(iVar3 + 8) = puVar2 + 1;
            }
            iVar8 = *(int *)(*(int *)(iVar1 + 0x10) + iVar12 * 4);
            iVar7 = *(int *)(iVar8 + 4);
            iVar10 = **(int **)(*(int *)(iVar1 + 0x10) + iVar12 * 4);
            local_18[2] = *(int *)(iVar8 + 8);
          }
          else {
            iVar8 = *(int *)(iVar3 + 4);
            if ((iVar8 == 0) ||
               ((uint)(*(int *)(iVar3 + 0xc) - iVar8 >> 2) <=
                (uint)(*(int *)(iVar3 + 8) - iVar8 >> 2))) {
              FUN_00831640(*(undefined4 *)(iVar3 + 8),1,&local_34);
              iVar7 = local_18[2];
              local_18[2] = iVar5;
            }
            else {
              piVar13 = *(int **)(iVar3 + 8);
              if (piVar13 != (int *)0x0) {
                *piVar13 = iVar5;
              }
              *(int **)(iVar3 + 8) = piVar13 + 1;
              local_18[2] = iVar5;
            }
          }
          param_2 = param_2 + 1;
          iVar8 = iVar10;
        } while (param_2 < iVar11);
        local_18[1] = iVar7;
        local_18[0] = iVar10;
      }
      if (param_3 == '\0') {
        iVar1 = *(int *)(iVar3 + 4);
        param_2 = -1;
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar1 >> 2)))
        {
          FUN_00831640(*(undefined4 *)(iVar3 + 8),1,&param_2);
        }
        else {
          puVar9 = *(undefined4 **)(iVar3 + 8);
          if (puVar9 != (undefined4 *)0x0) {
            *puVar9 = 0xffffffff;
          }
          *(undefined4 **)(iVar3 + 8) = puVar9 + 1;
        }
        local_44 = local_44 + 1;
        *param_4 = *param_4 + 1;
      }
      else if (local_50 != iVar4 + -1) {
        iVar1 = *(int *)(iVar3 + 4);
        if ((iVar1 == 0) ||
           ((uint)(*(int *)(iVar3 + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(iVar3 + 8) - iVar1 >> 2)))
        {
          FUN_00831640(*(undefined4 *)(iVar3 + 8),1,local_30 + 8);
        }
        else {
          piVar13 = *(int **)(iVar3 + 8);
          if (piVar13 != (int *)0x0) {
            *piVar13 = local_18[2];
          }
          *(int **)(iVar3 + 8) = piVar13 + 1;
        }
      }
      local_50 = local_50 + 1;
    } while (local_50 < iVar4);
  }
  if (param_3 != '\0') {
    *param_4 = 1;
  }
  return;
}


