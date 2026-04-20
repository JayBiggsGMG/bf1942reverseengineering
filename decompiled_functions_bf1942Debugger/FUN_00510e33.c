/*
 * Program: BF1942_r.exe
 * Function: FUN_00510e33
 * Entry: 00510e33
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00510e33(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *in_ECX;
  undefined4 uVar9;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int *local_c;
  int local_8;
  
  local_c = in_ECX;
  cVar1 = thunk_FUN_0042211b(10);
  piVar8 = param_1;
  if ((cVar1 != '\0') &&
     ((iVar3 = param_1[0x29], iVar2 = (**(code **)(*param_1 + 0x38))(), iVar3 != iVar2 ||
      (*(char *)((int)in_ECX + 0x6e) != '\0')))) {
    FUN_00510b56(piVar8,0);
  }
  cVar1 = thunk_FUN_0042211b(8);
  if (cVar1 == '\0') {
    *(undefined1 *)(piVar8 + 0x61) = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar8 + 0x38))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(6,piVar8);
    }
    *(undefined1 *)(piVar8 + 0x61) = 1;
  }
  cVar1 = thunk_FUN_0042211b(0x17);
  if (cVar1 == '\0') {
    *(undefined1 *)((int)piVar8 + 0x185) = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar8 + 0x38))();
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(7,piVar8);
    }
    *(undefined1 *)((int)piVar8 + 0x185) = 1;
  }
  cVar1 = thunk_FUN_0042211b(0x19);
  if (cVar1 != '\0') {
    iVar3 = (**(code **)(*piVar8 + 0x38))();
    iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
    if (iVar3 == 0x9493) {
      (**(code **)(*piVar8 + 0x38))();
      cVar1 = FUN_0056a40a();
      if ((cVar1 != '\0') && (2.0 < _DAT_00c4d080 - *(double *)(piVar8 + 0x2e))) {
        (**(code **)(*piVar8 + 0x38))();
        iVar3 = FUN_0050cb1a();
        if (iVar3 != 0) {
          piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
          uVar9 = 0x3f8ccccd;
          (**(code **)(*piVar4 + 0x34))(0x3f8ccccd);
          param_1 = (int *)FUN_0050fbb9(uVar9);
          iVar3 = thunk_FUN_004274c6();
          if (iVar3 != 0) {
            (**(code **)(*piVar8 + 0x38))();
            piVar4 = (int *)FUN_0050cb1a();
            piVar5 = (int *)thunk_FUN_004274c6();
            iVar3 = (**(code **)(*piVar5 + 0x20))();
            iVar2 = (**(code **)(*piVar4 + 0x24))();
            if (iVar2 == iVar3) {
              iVar3 = *local_c;
              uVar9 = (**(code **)(*piVar8 + 0x38))(1);
              uVar9 = thunk_FUN_0042029c(piVar8,uVar9);
              (**(code **)(iVar3 + 0x40))(uVar9);
              *(double *)(piVar8 + 0x2e) = _DAT_00c4d080;
            }
          }
        }
      }
    }
  }
  cVar1 = thunk_FUN_0042211b(0x18);
  if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
    piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
    (**(code **)(*piVar4 + 0x98))(9,piVar8);
  }
  cVar1 = thunk_FUN_0042211b(0x31);
  iVar3 = piVar8[0x26];
  *(bool *)(piVar8 + 0x34) = cVar1 != '\0';
  iVar2 = (**(code **)(*piVar8 + 0x38))();
  if (iVar3 == iVar2) {
    cVar1 = thunk_FUN_0042211b(0xe);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(10,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0xf);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0xb,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0x10);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0xc,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0x11);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0xd,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0x12);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0xe,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0x13);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0xf,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0x14);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0x10,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0x15);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0x11,piVar8);
    }
    cVar1 = thunk_FUN_0042211b(0x16);
    if ((cVar1 != '\0') && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x38))();
      (**(code **)(*piVar4 + 0x98))(0x12,piVar8);
    }
  }
  else {
    cVar1 = thunk_FUN_0042211b(0xe);
    if (cVar1 == '\0') {
      cVar1 = thunk_FUN_0042211b(0xf);
      if (cVar1 == '\0') {
        cVar1 = thunk_FUN_0042211b(0x10);
        if (cVar1 == '\0') {
          cVar1 = thunk_FUN_0042211b(0x11);
          if (cVar1 == '\0') {
            cVar1 = thunk_FUN_0042211b(0x12);
            if (cVar1 == '\0') {
              cVar1 = thunk_FUN_0042211b(0x13);
              if (cVar1 == '\0') {
                cVar1 = thunk_FUN_0042211b(0x14);
                if (cVar1 == '\0') {
                  cVar1 = thunk_FUN_0042211b(0x15);
                  if (cVar1 == '\0') {
                    cVar1 = thunk_FUN_0042211b(0x16);
                    if (cVar1 == '\0') goto LAB_005113f3;
                    local_8 = 8;
                  }
                  else {
                    local_8 = 7;
                  }
                }
                else {
                  local_8 = 6;
                }
              }
              else {
                local_8 = 5;
              }
            }
            else {
              local_8 = 4;
            }
          }
          else {
            local_8 = 3;
          }
        }
        else {
          local_8 = 2;
        }
      }
      else {
        local_8 = 1;
      }
    }
    else {
      local_8 = 0;
    }
    (**(code **)(*piVar8 + 0x38))();
    FUN_0057b6bd();
    piVar4 = (int *)thunk_FUN_004202ba();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x38))();
      piVar5 = (int *)thunk_FUN_004202ba();
      iVar3 = (**(code **)(*piVar5 + 0x2c))();
      if (iVar3 != local_8) {
        local_14 = (**(code **)(*piVar4 + 0x40))();
        iVar3 = (**(code **)(*piVar5 + 0x44))();
        param_1 = (int *)((uint)param_1 & 0xffffff);
        iVar2 = thunk_FUN_0047360f();
        if (iVar2 == 0) {
          param_1 = (int *)CONCAT13(1,param_1._0_3_);
        }
        else {
          local_10 = 0;
          iVar2 = thunk_FUN_0047360f();
          if (iVar2 == 0) goto LAB_005113f3;
          piVar4 = *(int **)(iVar3 + 4);
          do {
            if (*piVar4 == local_8) {
              param_1 = (int *)CONCAT13(1,param_1._0_3_);
            }
            local_10 = local_10 + 1;
            piVar4 = piVar4 + 1;
            uVar6 = thunk_FUN_0047360f();
          } while (local_10 < uVar6);
        }
        iVar3 = local_14;
        if ((param_1._3_1_ == '\x01') &&
           (FUN_0050f5d3(&param_1,&local_8), param_1 != *(int **)(iVar3 + 4))) {
          piVar4 = (int *)param_1[4];
          cVar1 = (**(code **)(*piVar4 + 0x14))();
          if (cVar1 == '\0') {
            piVar8[0x33] = 0;
            (**(code **)(*local_c + 0x70))(piVar8,0);
            piVar8[0x33] = 0;
            param_1 = (int *)*local_c;
            uVar9 = thunk_FUN_0042029c(0,0);
            (*(code *)param_1[0x1b])(piVar8,uVar9);
          }
          else if (((((char)local_c[0x1b] != '\0') &&
                    (cVar1 = (**(code **)(*piVar8 + 0x58))(), cVar1 == '\0')) &&
                   (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(), piVar4 != (int *)0x0)) &&
                  (cVar1 = (**(code **)(*piVar4 + 0x58))(), cVar1 != '\0')) {
            (**(code **)(*DAT_00d34a3c + 0x3c))(piVar8,piVar4);
          }
        }
      }
    }
  }
LAB_005113f3:
  cVar1 = thunk_FUN_0042211b(0x1b);
  if (cVar1 != '\0') {
    (**(code **)(*piVar8 + 0x38))();
    piVar4 = (int *)thunk_FUN_004202ba();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x38))();
    }
  }
  piVar4 = local_c;
  if ((char)local_c[0x159] == '\0') {
    return;
  }
  cVar1 = thunk_FUN_0042211b(0x1a);
  if (cVar1 == '\0') goto LAB_005114b7;
  piVar5 = (int *)(**(code **)(*piVar8 + 0x34))();
  if (((*(char *)((int)piVar4 + 0x565) == '\0') ||
      (iVar3 = (**(code **)(*piVar5 + 0x14))(), iVar3 != 3)) ||
     (cVar1 = (**(code **)(*piVar5 + 0x18))(), cVar1 != '\0')) {
    iVar3 = *piVar8;
  }
  else {
    iVar3 = thunk_FUN_0042029c();
    if (iVar3 == 0) goto LAB_005114b7;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    cVar1 = thunk_FUN_0046e1a8(&local_20);
    iVar3 = *piVar8;
    if (cVar1 == '\0') {
      piVar4 = (int *)(**(code **)(iVar3 + 0x34))();
      (**(code **)(*piVar4 + 0x10))(3,0,1);
      goto LAB_005114b7;
    }
  }
  (**(code **)(iVar3 + 0x34))();
  FUN_0050cb2d();
LAB_005114b7:
  cVar1 = thunk_FUN_0042211b(0x1e);
  if (cVar1 != '\0') {
    piVar4 = (int *)(**(code **)(*piVar8 + 0x34))();
    if ((*(char *)((int)local_c + 0x565) == '\0') ||
       (iVar3 = (**(code **)(*piVar4 + 0x14))(), iVar3 != 3)) {
      piVar4 = (int *)(**(code **)(*piVar8 + 0x34))();
      (**(code **)(*piVar4 + 0x10))(3,0,0);
    }
    else {
      puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x34))();
      param_1 = (int *)*puVar7;
      cVar1 = (**(code **)(*piVar4 + 0x18))();
      (*(code *)param_1[4])(3,0,'\x01' - (cVar1 != '\0'));
    }
  }
  cVar1 = thunk_FUN_0042211b(0x1f);
  if (cVar1 != '\0') {
    piVar4 = (int *)(**(code **)(*piVar8 + 0x34))();
    (**(code **)(*piVar4 + 0x10))(0xc,0,0);
  }
  cVar1 = thunk_FUN_0042211b(0x20);
  if (cVar1 != '\0') {
    piVar4 = (int *)(**(code **)(*piVar8 + 0x34))();
    (**(code **)(*piVar4 + 0x10))(0xd,0,0);
  }
  cVar1 = thunk_FUN_0042211b(0x21);
  if (cVar1 != '\0') {
    piVar8 = (int *)(**(code **)(*piVar8 + 0x34))();
    (**(code **)(*piVar8 + 0x10))(0xe,0,0);
  }
  return;
}


