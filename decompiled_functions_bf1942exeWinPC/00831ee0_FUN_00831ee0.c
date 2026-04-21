// Function: FUN_00831ee0
// Address: 00831ee0


void __thiscall FUN_00831ee0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44 [2];
  int local_3c;
  undefined2 *local_38;
  int local_34;
  undefined1 local_30 [4];
  int *local_2c;
  int *local_28;
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  int *local_8;
  int local_4;
  
  local_3c = 0;
  local_38 = (undefined2 *)0x0;
  local_34 = 0;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  local_54 = param_1;
  FUN_0044d130(param_1);
  iVar3 = *param_1;
  if (param_1[8] < 0) {
    *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
    *(int *)(iVar3 + 0xc) = param_1[7];
  }
  else {
    *(int *)(iVar3 + 0x14) = param_1[8];
    *(int *)(iVar3 + 0x10) = param_1[7];
  }
  iVar3 = param_1[1];
  if ((char)param_1[2] == '\0') {
    local_4c = *(int **)(iVar3 + 0x10);
    piVar8 = *(int **)(iVar3 + 0xc);
  }
  else {
    local_4c = *(int **)(iVar3 + 0xc);
    piVar8 = *(int **)(iVar3 + 0x10);
  }
  local_48 = piVar8;
  local_44[0] = local_4c;
  FUN_004989a0(&local_4c);
  local_4c = piVar8;
  FUN_004989a0(&local_4c);
  piVar2 = (int *)FUN_00830df0();
  local_50 = piVar2;
  local_4c = piVar2;
  FUN_004989a0(&local_50);
  iVar3 = FUN_00830b20(piVar2,*param_1);
  piVar5 = piVar2;
  piVar7 = local_2c;
  while (((local_58 = iVar3, local_2c = piVar7, local_58 != 0 && (*(int *)(local_58 + 0xc) < 0)) &&
         ((local_54[8] < 0 || (*(int *)(local_58 + 0x14) != local_54[8]))))) {
    piVar4 = (int *)FUN_00830df0();
    iVar3 = *(int *)(*(int *)(param_2 + 4) + (int)piVar2 * 4);
    while (piVar9 = piVar2, iVar3 != 0) {
      if (*(int **)(iVar3 + 0xc) == piVar2) {
        if (*(int **)(iVar3 + 0x10) == piVar4) goto LAB_00832032;
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      else {
        if (*(int **)(iVar3 + 0xc) == piVar4) goto LAB_00832032;
        iVar3 = *(int *)(iVar3 + 0x18);
      }
    }
    iVar3 = 0;
    if (piVar2 == piVar4) {
LAB_00832065:
      iVar3 = *(int *)(*(int *)(param_2 + 4) + (int)piVar8 * 4);
      while (iVar3 != 0) {
        if (*(int **)(iVar3 + 0xc) == piVar8) {
          if (*(int **)(iVar3 + 0x10) == piVar4) goto LAB_00832096;
          iVar3 = *(int *)(iVar3 + 0x14);
        }
        else {
          if (*(int **)(iVar3 + 0xc) == piVar4) goto LAB_00832096;
          iVar3 = *(int *)(iVar3 + 0x18);
        }
      }
      iVar3 = 0;
      if (piVar8 != piVar4) {
LAB_00832096:
        iVar6 = *(int *)(iVar3 + 4);
        if (iVar6 == local_58) {
          iVar6 = *(int *)(iVar3 + 8);
        }
        if (((iVar6 != 0) && (*(int *)(iVar6 + 0xc) < 0)) &&
           ((local_54[8] < 0 || (*(int *)(iVar6 + 0x14) != local_54[8])))) {
          piVar5 = (int *)FUN_0045baf0(0x18);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5[1] = (int)piVar2;
            *piVar5 = (int)piVar8;
            piVar5[2] = (int)piVar8;
            piVar5[3] = -1;
            piVar5[4] = -1;
            piVar5[5] = -1;
          }
          if ((local_2c == (int *)0x0) ||
             ((uint)(local_24 - (int)local_2c >> 2) <= (uint)((int)local_28 - (int)local_2c >> 2)))
          {
            local_50 = piVar5;
            FUN_00831640(local_28,1,&local_50);
          }
          else {
            if (local_28 != (int *)0x0) {
              *local_28 = (int)piVar5;
            }
            local_28 = local_28 + 1;
          }
          if (local_54[8] < 0) {
            piVar5[5] = -1;
            piVar5[3] = local_54[7];
          }
          else {
            piVar5[5] = local_54[8];
            piVar5[4] = local_54[7];
          }
          local_50 = piVar8;
          if ((local_3c == 0) ||
             ((uint)(local_34 - local_3c >> 1) <= (uint)((int)local_38 - local_3c >> 1))) {
            FUN_005aec20(local_38,1,&local_50);
          }
          else {
            if (local_38 != (undefined2 *)0x0) {
              *local_38 = (short)piVar8;
            }
            local_38 = local_38 + 1;
          }
          local_54[10] = local_54[10] + 1;
          piVar9 = piVar8;
        }
      }
    }
    else {
LAB_00832032:
      iVar6 = *(int *)(iVar3 + 4);
      if (iVar6 == local_58) {
        iVar6 = *(int *)(iVar3 + 8);
      }
      if (((iVar6 == 0) || (-1 < *(int *)(iVar6 + 0xc))) ||
         ((-1 < local_54[8] && (*(int *)(iVar6 + 0x14) == local_54[8])))) goto LAB_00832065;
    }
    if ((local_2c == (int *)0x0) ||
       ((uint)(local_24 - (int)local_2c >> 2) <= (uint)((int)local_28 - (int)local_2c >> 2))) {
      FUN_00831640(local_28,1,&local_58);
    }
    else {
      if (local_28 != (int *)0x0) {
        *local_28 = local_58;
      }
      local_28 = local_28 + 1;
    }
    if (local_54[8] < 0) {
      *(undefined4 *)(local_58 + 0x14) = 0xffffffff;
      *(int *)(local_58 + 0xc) = local_54[7];
    }
    else {
      *(int *)(local_58 + 0x14) = local_54[8];
      *(int *)(local_58 + 0x10) = local_54[7];
    }
    local_50 = piVar4;
    if ((local_3c == 0) ||
       ((uint)(local_34 - local_3c >> 1) <= (uint)((int)local_38 - local_3c >> 1))) {
      FUN_005aec20(local_38,1,&local_50);
    }
    else {
      if (local_38 != (undefined2 *)0x0) {
        *local_38 = (short)piVar4;
      }
      local_38 = local_38 + 1;
    }
    iVar6 = *(int *)(*(int *)(param_2 + 4) + (int)piVar9 * 4);
    while (piVar2 = piVar4, piVar5 = local_4c, piVar8 = piVar9, piVar7 = local_2c, iVar6 != 0) {
      if (*(int **)(iVar6 + 0xc) == piVar9) {
        if (*(int **)(iVar6 + 0x10) == piVar4) goto LAB_008322a2;
        iVar6 = *(int *)(iVar6 + 0x14);
      }
      else {
        if (*(int **)(iVar6 + 0xc) == piVar4) goto LAB_008322a2;
        iVar6 = *(int *)(iVar6 + 0x18);
      }
    }
    iVar6 = 0;
    iVar3 = iVar6;
    if (piVar9 != piVar4) {
LAB_008322a2:
      iVar3 = *(int *)(iVar6 + 4);
      if (*(int *)(iVar6 + 4) == local_58) {
        iVar3 = *(int *)(iVar6 + 8);
      }
    }
  }
  uVar10 = 0;
  local_1c = 0;
  local_18 = (int *)0x0;
  local_14 = 0;
  piVar8 = piVar7;
  while ((piVar7 != (int *)0x0 && (uVar10 < (uint)((int)local_28 - (int)piVar7 >> 2)))) {
    if ((local_1c == 0) ||
       ((uint)(local_14 - local_1c >> 2) <= (uint)((int)local_18 - local_1c >> 2))) {
      FUN_00831640(local_18,1,piVar8);
      uVar10 = uVar10 + 1;
      piVar8 = piVar8 + 1;
    }
    else {
      if (local_18 != (int *)0x0) {
        *local_18 = *piVar8;
      }
      local_18 = local_18 + 1;
      uVar10 = uVar10 + 1;
      piVar8 = piVar8 + 1;
    }
  }
  FUN_006276a0(0,0);
  local_4c = piVar5;
  if ((local_3c == 0) || ((uint)(local_34 - local_3c >> 1) <= (uint)((int)local_38 - local_3c >> 1))
     ) {
    FUN_005aec20(local_38,1,&local_4c);
  }
  else {
    if (local_38 != (undefined2 *)0x0) {
      *local_38 = (short)piVar5;
    }
    local_38 = local_38 + 1;
  }
  piVar8 = local_48;
  if ((local_3c == 0) || ((uint)(local_34 - local_3c >> 1) <= (uint)((int)local_38 - local_3c >> 1))
     ) {
    FUN_005aec20(local_38,1,&local_48);
  }
  else {
    if (local_38 != (undefined2 *)0x0) {
      *local_38 = (short)local_48;
    }
    local_38 = local_38 + 1;
  }
  piVar2 = local_44[0];
  if ((local_3c == 0) || ((uint)(local_34 - local_3c >> 1) <= (uint)((int)local_38 - local_3c >> 1))
     ) {
    FUN_005aec20(local_38,1,local_44);
  }
  else {
    if (local_38 != (undefined2 *)0x0) {
      *local_38 = (short)local_44[0];
    }
    local_38 = local_38 + 1;
  }
  iVar3 = *(int *)(*(int *)(param_2 + 4) + (int)piVar8 * 4);
  while (iVar3 != 0) {
    if (*(int **)(iVar3 + 0xc) == piVar8) {
      if (*(int **)(iVar3 + 0x10) == piVar2) goto LAB_00832466;
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    else {
      if (*(int **)(iVar3 + 0xc) == piVar2) goto LAB_00832466;
      iVar3 = *(int *)(iVar3 + 0x18);
    }
  }
  iVar3 = 0;
  iVar6 = iVar3;
  if (piVar8 != piVar2) {
LAB_00832466:
    iVar6 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar3 + 4) == *local_54) {
      iVar6 = *(int *)(iVar3 + 8);
    }
  }
  do {
    local_58 = iVar6;
    if ((((local_58 == 0) || (-1 < *(int *)(local_58 + 0xc))) ||
        ((-1 < local_54[8] && (*(int *)(local_58 + 0x14) == local_54[8])))) ||
       (cVar1 = FUN_00830ed0(local_20,local_58), cVar1 == '\0')) {
      FUN_00831850(local_30,local_10);
      if (local_1c != 0) {
        FUN_0045bb60(local_1c);
      }
      if (local_c != 0) {
        FUN_0045bb60(local_c);
      }
      if (local_2c != (int *)0x0) {
        FUN_0045bb60(local_2c);
      }
      if (local_3c != 0) {
        FUN_0045bb60(local_3c);
      }
      return;
    }
    piVar5 = (int *)FUN_00830df0();
    iVar3 = *(int *)(*(int *)(param_2 + 4) + (int)piVar2 * 4);
    while (piVar7 = piVar2, iVar3 != 0) {
      if (*(int **)(iVar3 + 0xc) == piVar2) {
        if (*(int **)(iVar3 + 0x10) == piVar5) goto LAB_00832502;
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      else {
        if (*(int **)(iVar3 + 0xc) == piVar5) goto LAB_00832502;
        iVar3 = *(int *)(iVar3 + 0x18);
      }
    }
    iVar3 = 0;
    if (piVar2 == piVar5) {
LAB_00832535:
      iVar3 = *(int *)(*(int *)(param_2 + 4) + (int)piVar8 * 4);
      while (iVar3 != 0) {
        if (*(int **)(iVar3 + 0xc) == piVar8) {
          if (*(int **)(iVar3 + 0x10) == piVar5) goto LAB_00832566;
          iVar3 = *(int *)(iVar3 + 0x14);
        }
        else {
          if (*(int **)(iVar3 + 0xc) == piVar5) goto LAB_00832566;
          iVar3 = *(int *)(iVar3 + 0x18);
        }
      }
      iVar3 = 0;
      if (piVar8 != piVar5) {
LAB_00832566:
        iVar6 = *(int *)(iVar3 + 4);
        if (iVar6 == local_58) {
          iVar6 = *(int *)(iVar3 + 8);
        }
        if (((iVar6 != 0) && (*(int *)(iVar6 + 0xc) < 0)) &&
           ((local_54[8] < 0 || (*(int *)(iVar6 + 0x14) != local_54[8])))) {
          piVar7 = (int *)FUN_0045baf0(0x18);
          if (piVar7 == (int *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7[1] = (int)piVar2;
            *piVar7 = (int)piVar8;
            piVar7[2] = (int)piVar8;
            piVar7[3] = -1;
            piVar7[4] = -1;
            piVar7[5] = -1;
          }
          if ((local_c == 0) ||
             ((uint)(local_4 - local_c >> 2) <= (uint)((int)local_8 - local_c >> 2))) {
            local_44[0] = piVar7;
            FUN_00831640(local_8,1,local_44);
          }
          else {
            if (local_8 != (int *)0x0) {
              *local_8 = (int)piVar7;
            }
            local_8 = local_8 + 1;
          }
          if (local_54[8] < 0) {
            piVar7[5] = -1;
            piVar7[3] = local_54[7];
          }
          else {
            piVar7[5] = local_54[8];
            piVar7[4] = local_54[7];
          }
          local_44[0] = piVar8;
          if ((local_3c == 0) ||
             ((uint)(local_34 - local_3c >> 1) <= (uint)((int)local_38 - local_3c >> 1))) {
            FUN_005aec20(local_38,1,local_44);
          }
          else {
            if (local_38 != (undefined2 *)0x0) {
              *local_38 = (short)piVar8;
            }
            local_38 = local_38 + 1;
          }
          local_54[10] = local_54[10] + 1;
          piVar7 = piVar8;
        }
      }
    }
    else {
LAB_00832502:
      iVar6 = *(int *)(iVar3 + 4);
      if (iVar6 == local_58) {
        iVar6 = *(int *)(iVar3 + 8);
      }
      if (((iVar6 == 0) || (-1 < *(int *)(iVar6 + 0xc))) ||
         ((-1 < local_54[8] && (*(int *)(iVar6 + 0x14) == local_54[8])))) goto LAB_00832535;
    }
    if ((local_c == 0) || ((uint)(local_4 - local_c >> 2) <= (uint)((int)local_8 - local_c >> 2))) {
      FUN_00831640(local_8,1,&local_58);
    }
    else {
      if (local_8 != (int *)0x0) {
        *local_8 = local_58;
      }
      local_8 = local_8 + 1;
    }
    iVar3 = local_58;
    if ((local_1c == 0) ||
       ((uint)(local_14 - local_1c >> 2) <= (uint)((int)local_18 - local_1c >> 2))) {
      FUN_00831640(local_18,1,&local_58);
    }
    else {
      if (local_18 != (int *)0x0) {
        *local_18 = local_58;
      }
      local_18 = local_18 + 1;
    }
    if (local_54[8] < 0) {
      *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
      *(int *)(iVar3 + 0xc) = local_54[7];
    }
    else {
      *(int *)(iVar3 + 0x14) = local_54[8];
      *(int *)(iVar3 + 0x10) = local_54[7];
    }
    local_44[0] = piVar5;
    if ((local_3c == 0) ||
       ((uint)(local_34 - local_3c >> 1) <= (uint)((int)local_38 - local_3c >> 1))) {
      FUN_005aec20(local_38,1,local_44);
    }
    else {
      if (local_38 != (undefined2 *)0x0) {
        *local_38 = (short)piVar5;
      }
      local_38 = local_38 + 1;
    }
    iVar3 = *(int *)(*(int *)(param_2 + 4) + (int)piVar7 * 4);
    while (piVar8 = piVar7, piVar2 = piVar5, iVar3 != 0) {
      if (*(int **)(iVar3 + 0xc) == piVar7) {
        if (*(int **)(iVar3 + 0x10) == piVar5) goto LAB_008327b4;
        iVar3 = *(int *)(iVar3 + 0x14);
      }
      else {
        if (*(int **)(iVar3 + 0xc) == piVar5) goto LAB_008327b4;
        iVar3 = *(int *)(iVar3 + 0x18);
      }
    }
    iVar3 = 0;
    iVar6 = iVar3;
    if (piVar7 != piVar5) {
LAB_008327b4:
      iVar6 = *(int *)(iVar3 + 4);
      if (*(int *)(iVar3 + 4) == local_58) {
        iVar6 = *(int *)(iVar3 + 8);
      }
    }
  } while( true );
}


