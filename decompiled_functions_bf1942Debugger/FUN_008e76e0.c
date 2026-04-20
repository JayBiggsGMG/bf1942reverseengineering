/*
 * Program: BF1942_r.exe
 * Function: FUN_008e76e0
 * Entry: 008e76e0
 * Naming: address-based
 */


undefined4 FUN_008e76e0(int param_1,undefined4 param_2,float *param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  int in_ECX;
  int iVar10;
  ushort uVar11;
  float10 fVar12;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float local_c;
  float local_8;
  
  fVar2 = param_4 + *(float *)(in_ECX + 0x3c);
  *(float *)(in_ECX + 0x74) = param_3[2];
  *(float *)(in_ECX + 0x3c) = fVar2;
  if ((*(int *)(in_ECX + 0x48) != -1) && (1.0 < fVar2 - *(float *)(in_ECX + 0x44))) {
    *(undefined4 *)(in_ECX + 0x48) = 0xffffffff;
  }
  piVar6 = *(int **)(in_ECX + 0x14);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  if ((((char)piVar6[0xc] == '\0') && (piVar6[2] == -1)) &&
     (iVar5 = (**(code **)(*piVar6 + 0x68))(param_1), 0 < iVar5)) {
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x70))(0);
  }
  piVar6 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    piVar6 = (int *)**(undefined4 **)(in_ECX + 0x6c);
  }
  if (piVar6 != *(int **)(in_ECX + 0x6c)) {
    do {
      switch(piVar6[2]) {
      case 1:
        FUN_008e3c40(param_1);
        break;
      case 2:
        FUN_008e3c67(param_1,param_3);
        break;
      case 3:
        FUN_008e3cda(param_1);
        break;
      case 4:
        FUN_008e3cec(param_1);
        break;
      case 5:
        FUN_008e3d06(param_1);
        break;
      case 6:
        FUN_008e3d3d(param_1);
        break;
      case 7:
        if (*(char *)(in_ECX + 0x78) != '\0') {
          uStack_1c = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          uStack_20 = 1;
          uStack_10 = 0;
          if (*(int **)(in_ECX + 0x38) != (int *)0x0) {
            (**(code **)(**(int **)(in_ECX + 0x38) + 0x40))(param_1,param_3,param_2,&uStack_20);
          }
        }
        break;
      case 8:
        *(undefined1 *)(in_ECX + 0xec) = 1;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(in_ECX + 0x6c));
  }
  FUN_004d7329();
  if (*(char *)(in_ECX + 0x58) == '\0') {
    if (*(char *)(in_ECX + 0x60) == '\0') {
      pfVar8 = (float *)FUN_008ff322();
      local_c = *pfVar8;
      local_8 = pfVar8[1];
      if (((*param_3 < local_c) && (local_c < (*param_3 + param_3[2]) - 20.0)) &&
         ((param_3[1] + *(float *)(in_ECX + 0x18) < local_8 &&
          (local_8 < (param_3[3] + param_3[1]) - *(float *)(in_ECX + 0x18) * 1.5)))) {
        if ((local_c == *(float *)(in_ECX + 0xbc)) && (local_8 == *(float *)(in_ECX + 0xc0))) {
          param_4 = param_4 + *(float *)(in_ECX + 0xb8);
        }
        else {
          param_4 = 0.0;
          *(float *)(in_ECX + 0xbc) = local_c;
          *(float *)(in_ECX + 0xc0) = local_8;
        }
        *(float *)(in_ECX + 0xb8) = param_4;
        if (1.0 < *(float *)(in_ECX + 0xb8)) {
          iVar5 = FUN_00921ea8();
          abs(iVar5);
          iVar5 = FUN_00921ea8();
          *(int *)(in_ECX + 200) = iVar5 + *(int *)(in_ECX + 8);
          iVar5 = 1;
          if (0 < *(int *)(*(int *)(in_ECX + 0x14) + 0x60)) {
            do {
              iVar7 = *(int *)(in_ECX + 0x14);
              uVar9 = FUN_008e46cd(iVar5);
              *(undefined4 *)(iVar7 + 100) = uVar9;
              iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + 100);
              if (iVar7 == 0) {
                param_1 = 0;
              }
              else {
                param_1 = *(int *)(iVar7 + 0x14);
              }
              iVar7 = *(int *)(*(int *)(in_ECX + 0x14) + 100);
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = *(int *)(iVar7 + 0x14);
              }
              if (iVar7 == 0) {
                param_1 = FUN_00921ea8();
              }
              iVar7 = FUN_00921ea8();
              iVar7 = abs(iVar7);
              if ((float)iVar7 + local_c < (float)param_1) {
                *(int *)(in_ECX + 0xcc) = iVar5 + -1;
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 <= *(int *)(*(int *)(in_ECX + 0x14) + 0x60));
          }
          *(undefined1 *)(in_ECX + 0xc4) = 1;
          return 1;
        }
      }
      *(undefined1 *)(in_ECX + 0xc4) = 0;
      return 1;
    }
    pfVar8 = (float *)FUN_008ff322();
    local_c = *pfVar8;
    iVar5 = FUN_00921ea8();
    iVar5 = abs(iVar5);
    if (iVar5 != 0) {
      if ((*(float *)(in_ECX + 0x24) <= local_c) || (local_c <= *param_3)) {
        for (iVar7 = *(int *)(in_ECX + 100); iVar7 < *(int *)(*(int *)(in_ECX + 0x14) + 0x60);
            iVar7 = iVar7 + 1) {
          iVar1 = *(int *)(in_ECX + 0x14);
          uVar9 = FUN_008e46cd(iVar7);
          *(undefined4 *)(iVar1 + 100) = uVar9;
          iVar1 = *(int *)(in_ECX + 0x14);
          if (*(int *)(iVar1 + 100) == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = *(int *)(*(int *)(iVar1 + 100) + 0x14);
          }
          if (*(int *)(iVar1 + 100) == 0) {
            param_1 = 0;
          }
          else {
            param_1 = *(int *)(*(int *)(iVar1 + 100) + 0x1c);
          }
          if (((float)(iVar5 + iVar10) <
               (param_3[2] - (float)param_1) - *(float *)(in_ECX + 0x20) * 3.0) &&
             (*(int *)(iVar1 + 100) != 0)) {
            *(int *)(*(int *)(iVar1 + 100) + 0x14) = iVar5 + iVar10;
          }
        }
      }
      else {
        for (iVar7 = *(int *)(in_ECX + 100); iVar7 < *(int *)(*(int *)(in_ECX + 0x14) + 0x60);
            iVar7 = iVar7 + 1) {
          iVar1 = *(int *)(in_ECX + 0x14);
          uVar9 = FUN_008e46cd(iVar7);
          *(undefined4 *)(iVar1 + 100) = uVar9;
          iVar1 = *(int *)(in_ECX + 0x14);
          if (*(int *)(iVar1 + 100) == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = *(int *)(*(int *)(iVar1 + 100) + 0x14);
          }
          if (*(int *)(iVar1 + 100) == 0) {
            param_1 = 0;
          }
          else {
            param_1 = *(int *)(*(int *)(iVar1 + 100) + 0x1c);
          }
          if (((float)(iVar10 + iVar5) <
               (param_3[2] - (float)param_1) - *(float *)(in_ECX + 0x20) * 3.0) &&
             (*(int *)(iVar1 + 100) != 0)) {
            *(int *)(*(int *)(iVar1 + 100) + 0x14) = iVar10 - iVar5;
          }
        }
      }
    }
  }
  else {
    iVar5 = FUN_008ff322();
    param_4 = param_4 + *(float *)(in_ECX + 0x5c);
    local_8 = *(float *)(iVar5 + 4);
    *(float *)(in_ECX + 0x5c) = param_4;
    if (0.25 < param_4) {
      piVar6 = (int *)(**(code **)(*DAT_00c4d2a8 + 0x10))(1);
      if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x4c))(1), cVar4 == '\0')) {
        *(undefined1 *)(in_ECX + 0x58) = 0;
      }
      *(undefined4 *)(in_ECX + 0x5c) = 0;
    }
    if (*(char *)(in_ECX + 0x58) == '\0') {
      return 1;
    }
    iVar5 = FUN_00921ea8();
    iVar5 = abs(iVar5);
    iVar7 = FUN_00921ea8();
    iVar7 = abs(iVar7);
    fVar2 = (float)(iVar7 - iVar5);
    fVar3 = *(float *)(*(int *)(in_ECX + 0x14) + 0x2c) *
            ((param_3[3] + param_3[1] + *(float *)(in_ECX + 0x1c)) / (float)*(int *)(in_ECX + 0xc));
    iVar5 = FUN_00921ea8();
    iVar5 = abs(iVar5);
    if ((float)iVar5 <= fVar3) {
      return 1;
    }
    if (fVar3 <= 0.0) {
      return 1;
    }
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    uVar11 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(fVar2 == fVar3) << 0xe;
    if (local_8 <= *(float *)(in_ECX + 0x24)) {
      while (local_c = local_8, uVar11 == 0) {
        fVar12 = (float10)FUN_008e3cda(param_1);
        uVar11 = (ushort)(fVar12 - (float10)fVar3 < (float10)fVar3) << 8 |
                 (ushort)(fVar12 - (float10)fVar3 == (float10)fVar3) << 0xe;
      }
    }
    else {
      while (local_c = local_8, uVar11 == 0) {
        fVar12 = (float10)FUN_008e3cec(param_1);
        uVar11 = (ushort)(fVar12 - (float10)fVar3 < (float10)fVar3) << 8 |
                 (ushort)(fVar12 - (float10)fVar3 == (float10)fVar3) << 0xe;
      }
    }
  }
  *(float *)(in_ECX + 0x24) = local_c;
  return 1;
}


