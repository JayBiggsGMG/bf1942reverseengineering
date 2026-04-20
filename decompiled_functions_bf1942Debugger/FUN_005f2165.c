/*
 * Program: BF1942_r.exe
 * Function: FUN_005f2165
 * Entry: 005f2165
 * Naming: address-based
 */


undefined4 FUN_005f2165(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined1 uVar2;
  
  if ((*(char *)(in_ECX + 0x51) != '\0') && (*(char *)(in_ECX + 0x52) != '\0')) {
    *(undefined1 *)(in_ECX + 0x51) = 0;
    *param_1 = 5;
  }
  *(undefined1 *)(in_ECX + 0x52) = 0;
  iVar1 = *param_1;
  uVar2 = 0;
  if (iVar1 < 0xc) {
    if (iVar1 == 0xb) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if (*(float *)(in_ECX + 0x3c) < *(float *)(in_ECX + 0x18)) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0x18) = 0;
        iVar1 = rand();
        *(float *)(in_ECX + 0x3c) = (float)iVar1 * 3.051851e-05 * DAT_00bfdbd4 + DAT_00bfdbd0;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 0) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      goto LAB_005f245f;
    }
    if (iVar1 == 1) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if ((*param_1 != *(int *)(in_ECX + 0x48)) && (DAT_00bfdbac < *(float *)(in_ECX + 4))) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 4) = 0;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 2) {
      if ((*(char *)(in_ECX + 0x51) == '\0') &&
         (*(undefined1 *)(in_ECX + 0x50) = 1, *(float *)(in_ECX + 0x30) < *(float *)(in_ECX + 0xc)))
      {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0xc) = 0;
        iVar1 = rand();
        *(float *)(in_ECX + 0x30) = (float)iVar1 * 3.051851e-05 * DAT_00bfdbbc + DAT_00bfdbb8;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 3) {
      if ((*(char *)(in_ECX + 0x51) == '\0') &&
         (*(undefined1 *)(in_ECX + 0x50) = 1, *(float *)(in_ECX + 0x2c) < *(float *)(in_ECX + 8))) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 8) = 0;
        iVar1 = rand();
        *(float *)(in_ECX + 0x2c) = (float)iVar1 * 3.051851e-05 * DAT_00bfdbb4 + DAT_00bfdbb0;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 5) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if (1.0 < *(float *)(in_ECX + 0x28)) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 8) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if (*(float *)(in_ECX + 0x38) < *(float *)(in_ECX + 0x14)) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0x14) = 0;
        iVar1 = rand();
        *(float *)(in_ECX + 0x38) = (float)iVar1 * 3.051851e-05 * DAT_00bfdbcc + DAT_00bfdbc8;
      }
      goto LAB_005f245f;
    }
  }
  else {
    if (iVar1 == 0xd) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if (*(float *)(in_ECX + 0x34) < *(float *)(in_ECX + 0x10)) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0x10) = 0;
        iVar1 = rand();
        *(float *)(in_ECX + 0x34) = (float)iVar1 * 3.051851e-05 * DAT_00bfdbc4 + DAT_00bfdbc0;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 0x13) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if (*(float *)(in_ECX + 0x44) < *(float *)(in_ECX + 0x20)) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0x20) = 0;
        iVar1 = rand();
        *(float *)(in_ECX + 0x44) = (float)iVar1 * 3.051851e-05 * DAT_00c4cf3c + DAT_00c4cf38;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 0x17) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if (*(float *)(in_ECX + 0x40) < *(float *)(in_ECX + 0x1c)) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0x1c) = 0;
        iVar1 = rand();
        *(float *)(in_ECX + 0x40) = (float)iVar1 * 3.051851e-05 * DAT_00bfdbdc + DAT_00bfdbd8;
      }
      goto LAB_005f245f;
    }
    if (iVar1 == 0x18) {
      uVar2 = 1;
      goto LAB_005f245f;
    }
    if (iVar1 == 0x1a) {
      *(undefined1 *)(in_ECX + 0x50) = 1;
      if (3.0 < *(float *)(in_ECX + 0x24)) {
        uVar2 = 1;
        *(undefined4 *)(in_ECX + 0x24) = 0;
      }
      goto LAB_005f245f;
    }
  }
  if (((iVar1 != *(int *)(in_ECX + 0x48)) && (uVar2 = 1, iVar1 == 4)) &&
     (*(char *)(in_ECX + 0x50) != '\0')) {
    *(undefined1 *)(in_ECX + 0x51) = 1;
    *(undefined1 *)(in_ECX + 0x50) = 0;
  }
LAB_005f245f:
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x48) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar2);
}


