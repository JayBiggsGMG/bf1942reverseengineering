// Function: FUN_007fbdd0
// Address: 007fbdd0


void __fastcall FUN_007fbdd0(int *param_1,undefined1 param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 *local_8;
  undefined4 *puStack_4;
  
  if (DAT_00a8fcd8 == 0) {
    return;
  }
  bVar3 = true;
  if (DAT_00a8fd5c == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)*DAT_00a8fd5c;
  }
  if (piVar5 != DAT_00a8fd5c) {
    cVar1 = (char)param_1[10];
    do {
      iVar7 = *(int *)(piVar5[2] + 8);
      cVar2 = cVar1;
      if (iVar7 == 1) {
joined_r0x007fbe3b:
        if (cVar2 != '\0') {
LAB_007fbe3d:
          bVar3 = false;
        }
      }
      else if (iVar7 == 2) {
        if ((cVar1 == '\0') && ((char)param_1[0xc] == '\0')) goto LAB_007fbe3d;
      }
      else if ((iVar7 == 4) && (cVar2 = (char)param_1[0xc], cVar1 == '\0')) goto joined_r0x007fbe3b;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != DAT_00a8fd5c);
    if (!bVar3) goto LAB_007fbf34;
  }
  if (DAT_00a8fd88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)*DAT_00a8fd88;
  }
  local_8 = (undefined4 *)0x0;
  if (puVar6 != DAT_00a8fd88) {
    cVar1 = (char)param_1[10];
    do {
      iVar7 = *(int *)(puVar6[2] + 8);
      cVar2 = cVar1;
      if (iVar7 == 1) {
LAB_007fbf49:
        if (cVar2 != '\0') {
LAB_007fbeab:
          local_8 = (undefined4 *)puVar6[2];
          break;
        }
      }
      else if (iVar7 == 2) {
        if ((cVar1 == '\0') && ((char)param_1[0xc] == '\0')) goto LAB_007fbeab;
      }
      else if ((iVar7 == 4) && (cVar2 = (char)param_1[0xc], cVar1 == '\0')) goto LAB_007fbf49;
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != DAT_00a8fd88);
  }
  puVar4 = local_8;
  if (local_8[2] == 1) {
    iVar7 = (**(code **)(*param_1 + 0x44))();
    iVar8 = (**(code **)(*(int *)*puVar4 + 0x44))();
    if (iVar7 < iVar8) {
      return;
    }
    if (iVar7 == iVar8) {
      piVar5 = (int *)*puVar4;
      fVar11 = (float10)(**(code **)(*param_1 + 0x6c))();
      puStack_4 = (undefined4 *)(float)fVar11;
      fVar11 = (float10)(**(code **)(*piVar5 + 0x6c))();
      if (fVar11 < (float10)(float)puStack_4 != (fVar11 == (float10)(float)puStack_4)) {
        return;
      }
    }
  }
  (**(code **)(*(int *)*puVar4 + 0x58))();
  FUN_004030c0(&puStack_4,puVar6);
  FUN_004fdec0(&local_8);
  FUN_007fbba0();
LAB_007fbf34:
  if (DAT_00a8fd5c == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)*DAT_00a8fd5c;
  }
  piVar10 = DAT_00a8fd5c;
  if (piVar5 != DAT_00a8fd5c) {
    cVar1 = (char)param_1[10];
    piVar9 = DAT_00a8fd5c;
    do {
      iVar7 = *(int *)(piVar5[2] + 8);
      cVar2 = cVar1;
      piVar10 = piVar9;
      if (iVar7 == 1) {
joined_r0x007fbfb3:
        if (cVar2 != '\0') {
LAB_007fbfb5:
          if (((*(char *)(*(int *)(DAT_00a5c630 + 0x10) + 0x35) == '\0') || (cVar1 != '\0')) ||
             (piVar10 = piVar5, *(char *)(piVar5[2] + 6) != '\0')) {
            piVar10 = piVar9;
            if (piVar5 != DAT_00a8fd5c) goto LAB_007fbfe1;
            break;
          }
        }
      }
      else if (iVar7 == 2) {
        if ((cVar1 == '\0') && ((char)param_1[0xc] == '\0')) goto LAB_007fbfb5;
      }
      else if ((iVar7 == 4) && (cVar2 = (char)param_1[0xc], cVar1 == '\0')) goto joined_r0x007fbfb3;
      piVar5 = (int *)*piVar5;
      piVar9 = piVar10;
    } while (piVar5 != DAT_00a8fd5c);
  }
  if (piVar10 != DAT_00a8fd5c) {
    piVar5 = piVar10;
  }
  if (piVar5 != DAT_00a8fd5c) {
LAB_007fbfe1:
    puVar6 = (undefined4 *)piVar5[2];
    puStack_4 = puVar6;
    if (piVar5 != DAT_00a8fd5c) {
      *(int *)piVar5[1] = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      FUN_0045bb60(piVar5);
      DAT_00a8fd60 = DAT_00a8fd60 + -1;
    }
    *puVar6 = param_1;
    *(undefined1 *)(puVar6 + 1) = param_2;
    *(undefined1 *)((int)puVar6 + 5) = 0;
    FUN_004fdec0(&puStack_4);
  }
  return;
}


