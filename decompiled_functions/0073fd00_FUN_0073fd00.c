// Function: FUN_0073fd00
// Address: 0073fd00


undefined4 * __thiscall
FUN_0073fd00(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,int param_5,undefined4 param_6,int param_7)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  
  FUN_00740fe0(param_7);
  *param_1 = &PTR_FUN_00936160;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[0x43] = iVar2;
  param_1[0x44] = 0;
  param_1[0x45] = param_3;
  param_1[0x46] = param_4;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x50),param_2);
  param_1[0x57] = 0;
  param_1[0x58] = 0xffffffff;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)((int)param_1 + 0x18e) = 0;
  puVar3 = param_1 + 0x6c;
  param_7 = 2;
  do {
    iVar2 = FUN_0045baf0(0x14);
    if (iVar2 != 0) {
      *(int *)iVar2 = iVar2;
    }
    if ((int *)(iVar2 + 4) != (int *)0x0) {
      *(int *)(iVar2 + 4) = iVar2;
    }
    puVar3[-1] = iVar2;
    *puVar3 = 0;
    puVar3 = puVar3 + 3;
    param_7 = param_7 + -1;
  } while (param_7 != 0);
  param_1[0x71] = 0;
  FUN_00723ee0(0,0);
  FUN_00723ee0(0,0);
  param_1[0x21] = param_5;
  param_1[0x22] = param_6;
  param_1[0x23] = param_5;
  param_1[0x24] = param_6;
  *(undefined1 *)(param_1 + 99) = 1;
  *(undefined1 *)((int)param_1 + 0x18d) = 1;
  iVar2 = (**(code **)(*DAT_00a89cd8 + 4))();
  puVar3 = (undefined4 *)FUN_0045baf0(iVar2 * 8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar8 = puVar3;
    if (-1 < iVar2 + -1) {
      do {
        *puVar8 = 0;
        puVar8[1] = 0;
        iVar2 = iVar2 + -1;
        puVar8 = puVar8 + 2;
      } while (iVar2 != 0);
    }
  }
  param_1[0x47] = puVar3;
  uVar10 = 0;
  iVar2 = (**(code **)(*DAT_00a89cd8 + 4))();
  if (iVar2 != 0) {
    do {
      iVar2 = param_1[0x47];
      *(int *)(iVar2 + uVar10 * 8) = param_5;
      *(undefined4 *)(iVar2 + 4 + uVar10 * 8) = param_6;
      uVar10 = uVar10 + 1;
      uVar4 = (**(code **)(*DAT_00a89cd8 + 4))();
    } while (uVar10 < uVar4);
  }
  param_1[0x59] = 0x19;
  param_1[0x5a] = 0x19;
  param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
            (**(code **)(*DAT_00a89778 + 0x54))();
  if (param_2 == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0
     ) {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x1;
  }
  FUN_0045baf0(param_2);
  uVar5 = FUN_00727470();
  param_1[0x61] = uVar5;
  FUN_0045baf0(param_2);
  uVar5 = FUN_00727470();
  param_1[0x62] = uVar5;
  iVar2 = (int)param_2 * 0xc + 4;
  piVar6 = (int *)FUN_0045baf0(iVar2);
  if ((piVar6 != (int *)0x0) &&
     (*piVar6 = (int)param_2, iVar9 = (int)param_2, -1 < (int)param_2 + -1)) {
    do {
      iVar7 = FUN_0045baf0(0x10);
      if (iVar7 != 0) {
        *(int *)iVar7 = iVar7;
      }
      if ((int *)(iVar7 + 4) != (int *)0x0) {
        *(int *)(iVar7 + 4) = iVar7;
      }
      piVar6[2] = iVar7;
      piVar6[3] = 0;
      iVar9 = iVar9 + -1;
      piVar6 = piVar6 + 3;
    } while (iVar9 != 0);
  }
  uVar5 = FUN_00727470();
  param_1[100] = uVar5;
  piVar6 = (int *)FUN_0045baf0(iVar2);
  if ((piVar6 != (int *)0x0) &&
     (*piVar6 = (int)param_2, iVar9 = (int)param_2, -1 < (int)param_2 + -1)) {
    do {
      iVar7 = FUN_0045baf0(0x10);
      if (iVar7 != 0) {
        *(int *)iVar7 = iVar7;
      }
      if ((int *)(iVar7 + 4) != (int *)0x0) {
        *(int *)(iVar7 + 4) = iVar7;
      }
      piVar6[2] = iVar7;
      piVar6[3] = 0;
      iVar9 = iVar9 + -1;
      piVar6 = piVar6 + 3;
    } while (iVar9 != 0);
  }
  uVar5 = FUN_00727470();
  param_1[0x65] = uVar5;
  piVar6 = (int *)FUN_0045baf0(iVar2);
  param_7._0_1_ = (undefined1)iVar2;
  if (piVar6 != (int *)0x0) {
    piVar11 = piVar6 + 1;
    *piVar6 = (int)param_2;
    param_5 = (int)param_2;
    if (-1 < (int)param_2 + -1) {
      do {
        *(undefined1 *)piVar11 = (undefined1)param_7;
        puVar3 = (undefined4 *)FUN_0045baf0(0x20);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
        }
        if (puVar3 + 1 != (undefined4 *)0x0) {
          puVar3[1] = 0;
        }
        if (puVar3 + 2 != (undefined4 *)0x0) {
          puVar3[2] = 0;
        }
        *(undefined1 *)(puVar3 + 7) = 1;
        *(undefined1 *)((int)puVar3 + 0x1d) = 0;
        piVar11[1] = (int)puVar3;
        *(undefined1 *)((int)puVar3 + 0x1d) = 1;
        *(int *)(piVar11[1] + 4) = piVar11[1];
        *(int *)piVar11[1] = piVar11[1];
        *(int *)(piVar11[1] + 8) = piVar11[1];
        piVar11[2] = 0;
        piVar11 = piVar11 + 3;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  uVar5 = FUN_00727470();
  param_1[0x66] = uVar5;
  piVar6 = (int *)FUN_0045baf0(iVar2);
  if (piVar6 != (int *)0x0) {
    piVar11 = piVar6 + 1;
    *piVar6 = (int)param_2;
    param_5 = (int)param_2;
    if (-1 < (int)param_2 + -1) {
      do {
        *(undefined1 *)piVar11 = (undefined1)param_7;
        puVar3 = (undefined4 *)FUN_0045baf0(0x20);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
        }
        if (puVar3 + 1 != (undefined4 *)0x0) {
          puVar3[1] = 0;
        }
        if (puVar3 + 2 != (undefined4 *)0x0) {
          puVar3[2] = 0;
        }
        *(undefined1 *)(puVar3 + 7) = 1;
        *(undefined1 *)((int)puVar3 + 0x1d) = 0;
        piVar11[1] = (int)puVar3;
        *(undefined1 *)((int)puVar3 + 0x1d) = 1;
        *(int *)(piVar11[1] + 4) = piVar11[1];
        *(int *)piVar11[1] = piVar11[1];
        *(int *)(piVar11[1] + 8) = piVar11[1];
        piVar11[2] = 0;
        piVar11 = piVar11 + 3;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  uVar5 = FUN_00727470();
  param_1[0x67] = uVar5;
  piVar6 = (int *)FUN_0045baf0(iVar2);
  if (piVar6 != (int *)0x0) {
    piVar11 = piVar6 + 1;
    *piVar6 = (int)param_2;
    param_5 = (int)param_2;
    if (-1 < (int)param_2 + -1) {
      do {
        *(undefined1 *)piVar11 = (undefined1)param_7;
        puVar3 = (undefined4 *)FUN_0045baf0(0x18);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
        }
        if (puVar3 + 1 != (undefined4 *)0x0) {
          puVar3[1] = 0;
        }
        if (puVar3 + 2 != (undefined4 *)0x0) {
          puVar3[2] = 0;
        }
        *(undefined1 *)(puVar3 + 5) = 1;
        *(undefined1 *)((int)puVar3 + 0x15) = 0;
        piVar11[1] = (int)puVar3;
        *(undefined1 *)((int)puVar3 + 0x15) = 1;
        *(int *)(piVar11[1] + 4) = piVar11[1];
        *(int *)piVar11[1] = piVar11[1];
        *(int *)(piVar11[1] + 8) = piVar11[1];
        piVar11[2] = 0;
        piVar11 = piVar11 + 3;
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
  }
  uVar5 = FUN_00727470();
  param_1[0x68] = uVar5;
  piVar6 = (int *)FUN_0045baf0(iVar2);
  if (piVar6 != (int *)0x0) {
    *piVar6 = (int)param_2;
    iVar2 = (int)param_2;
    piVar11 = piVar6 + 1;
    if (-1 < (int)param_2 + -1) {
      do {
        param_7._0_1_ = SUB41(piVar6 + 1,0);
        *(undefined1 *)piVar11 = (undefined1)param_7;
        puVar3 = (undefined4 *)FUN_0045baf0(0x18);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
        }
        if (puVar3 + 1 != (undefined4 *)0x0) {
          puVar3[1] = 0;
        }
        if (puVar3 + 2 != (undefined4 *)0x0) {
          puVar3[2] = 0;
        }
        *(undefined1 *)(puVar3 + 5) = 1;
        *(undefined1 *)((int)puVar3 + 0x15) = 0;
        piVar11[1] = (int)puVar3;
        *(undefined1 *)((int)puVar3 + 0x15) = 1;
        *(int *)(piVar11[1] + 4) = piVar11[1];
        *(int *)piVar11[1] = piVar11[1];
        *(int *)(piVar11[1] + 8) = piVar11[1];
        piVar11[2] = 0;
        iVar2 = iVar2 + -1;
        piVar11 = piVar11 + 3;
      } while (iVar2 != 0);
    }
  }
  uVar5 = FUN_00727470();
  param_1[0x69] = uVar5;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined1 *)((int)param_1 + 0x181) = 1;
  if (0 < (int)param_2) {
    do {
      *(undefined1 *)(iVar2 + param_1[0x61]) = 1;
      *(undefined1 *)(iVar2 + param_1[0x62]) = 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_2);
  }
  fVar1 = SQRT(((float)param_1[0x45] - (float)param_1[0x21]) *
               ((float)param_1[0x45] - (float)param_1[0x21]) +
               ((float)param_1[0x46] - (float)param_1[0x22]) *
               ((float)param_1[0x46] - (float)param_1[0x22]));
  param_1[0x26] = fVar1;
  param_1[0x27] =
       SQRT(((float)param_1[0x45] - (float)param_1[0x23]) *
            ((float)param_1[0x45] - (float)param_1[0x23]) +
            ((float)param_1[0x46] - (float)param_1[0x24]) *
            ((float)param_1[0x46] - (float)param_1[0x24]));
  param_1[0x70] = fVar1;
  return param_1;
}


