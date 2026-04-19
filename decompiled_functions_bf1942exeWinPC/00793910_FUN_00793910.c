// Function: FUN_00793910
// Address: 00793910


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00793910(int *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *unaff_EBX;
  undefined4 *puVar9;
  int iStack_10;
  undefined1 auStack_c [4];
  int iStack_8;
  
  uVar2 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIUpdate_1";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  piVar6 = (int *)param_1[0x1e];
  if (piVar6 != (int *)param_1[0x1f]) {
    do {
      piVar8 = (int *)*piVar6;
      if (piVar8 != (int *)0x0) {
        piVar3 = (int *)FUN_0045baf0(0x18);
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)piVar8;
          piVar3[1] = -1;
          piVar3[2] = -1;
          piVar3[3] = -1;
          piVar3[4] = 0;
          piVar3[5] = 0;
        }
        uVar4 = FUN_00727470();
        iVar5 = (**(code **)(*piVar8 + 0xdc))();
        *(undefined4 *)(param_1[0x17] + iVar5 * 4) = uVar4;
        cVar1 = (**(code **)(*piVar8 + 0xb8))();
        if (cVar1 == '\0') {
          iVar5 = *param_1;
          uVar4 = (**(code **)(*piVar8 + 0xdc))();
          (**(code **)(iVar5 + 0x14))(uVar4);
        }
        else {
          iStack_8 = (**(code **)(*piVar8 + 0xdc))();
          iVar5 = param_1[0x1b];
          iStack_10 = *(int *)(iVar5 + 4);
          piVar6 = (int *)FUN_0045baf0(0x10);
          if (piVar6 != (int *)0x0) {
            piVar6[2] = iStack_8;
            *piVar6 = iVar5;
            piVar6[1] = iStack_10;
            piVar6[3] = -1;
          }
          FUN_0078bce0(1);
          *(int **)(iVar5 + 4) = piVar6;
          *(int **)piVar6[1] = piVar6;
          (**(code **)(*piVar8 + 0x158))(1);
          piVar6 = unaff_EBX;
        }
        iStack_10 = (**(code **)(*piVar8 + 0xdc))();
        FUN_00740a00(auStack_c,&iStack_10);
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != (int *)param_1[0x1f]);
  }
  if (param_1[0x1e] != 0) {
    FUN_0045bb60(param_1[0x1e]);
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  uVar2 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIUpdate_1_teleporting";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  piVar6 = *(int **)param_1[0x9b];
  if (piVar6 != (int *)param_1[0x9b]) {
    do {
      piVar6[4] = 0;
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar8 = (int *)piVar6[2];
        if (*(char *)((int)piVar8 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar8 + 0x15);
          piVar6 = piVar8;
          piVar8 = (int *)*piVar8;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar8 + 0x15);
            piVar6 = piVar8;
            piVar8 = (int *)*piVar8;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar3 = (int *)piVar6[1];
          piVar8 = piVar6;
          while ((piVar6 = piVar3, cVar1 == '\0' && (piVar8 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar3 = (int *)piVar6[1];
            piVar8 = piVar6;
          }
        }
      }
    } while (piVar6 != (int *)param_1[0x9b]);
  }
  if ((undefined4 *)param_1[0x48] == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)param_1[0x48];
  }
  if (piVar6 != (int *)param_1[0x48]) {
    do {
      FUN_00793130(piVar6[2]);
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)param_1[0x48]);
  }
  puVar9 = (undefined4 *)param_1[0x48];
  if (puVar9 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar9;
  }
  FUN_0078ffe0(auStack_c,uVar4,puVar9);
  uVar2 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIUpdate_1_dead";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  if ((undefined4 *)param_1[0x42] == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)param_1[0x42];
  }
  if (piVar6 != (int *)param_1[0x42]) {
    do {
      FUN_007930a0(piVar6[2]);
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)param_1[0x42]);
  }
  puVar9 = (undefined4 *)param_1[0x42];
  if (puVar9 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar9;
  }
  FUN_0078ffe0(auStack_c,uVar4,puVar9);
  uVar2 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIUpdate_1_Streangths";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  piVar6 = param_1 + 0x7d;
  iVar5 = 6;
  do {
    piVar6[-6] = 0;
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  piVar6 = (int *)param_1[0x17];
  if (piVar6 != (int *)param_1[0x18]) {
    do {
      if (((undefined4 *)*piVar6 != (undefined4 *)0x0) &&
         (cVar1 = (**(code **)(**(int **)*piVar6 + 0xb8))(), cVar1 == '\0')) {
        uVar2 = (**(code **)(**(int **)*piVar6 + 0xcc))();
        if (((uVar2 & 0xffff) != 0) &&
           (((piVar8 = (int *)(*DAT_00a786f0 + -8 + (uVar2 & 0xffff) * 8),
             *(short *)((int)piVar8 + 6) == (short)(uVar2 >> 0x10) && (iVar5 = *piVar8, iVar5 != 0))
            && ((*(uint *)(iVar5 + 0x10) >> 3 & 1) != 0)))) {
          puVar9 = (undefined4 *)(iVar5 + 0x24);
          if (puVar9 == (undefined4 *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(iVar5 + 0x30);
          }
          iVar7 = 0;
          piVar8 = param_1 + 0x77;
          do {
            piVar3 = (int *)(iVar7 + *(int *)(iVar5 + 8));
            iVar7 = iVar7 + 4;
            *piVar8 = *piVar3;
            piVar8 = piVar8 + 1;
          } while (iVar7 < 0x18);
          if (puVar9 == (undefined4 *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)*puVar9;
          }
          iVar5 = (**(code **)(*piVar8 + 0x3c))();
          param_1[iVar5 + 0x7d] = (int)((float)param_1[iVar5 + 0x7d] + _DAT_008c53c8);
        }
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != (int *)param_1[0x18]);
  }
  uVar2 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIUpdate_2";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  if ((undefined4 *)param_1[0x1b] == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)param_1[0x1b];
  }
  if (piVar6 != (int *)param_1[0x1b]) {
    do {
      puVar9 = *(undefined4 **)(param_1[0x17] + piVar6[2] * 4);
      if (puVar9 == (undefined4 *)0x0) {
        piVar8 = (int *)*piVar6;
        if (piVar6 != (int *)param_1[0x1b]) {
          *(int **)piVar6[1] = piVar8;
          *(int *)(*piVar6 + 4) = piVar6[1];
          FUN_0045bb60(piVar6);
          param_1[0x1c] = param_1[0x1c] + -1;
          uVar2 = DAT_00a78680;
        }
      }
      else {
        uVar4 = *puVar9;
        cVar1 = (**(code **)(*DAT_00a89778 + 0x44))();
        if (cVar1 != '\0') {
          FUN_0071fc00(param_1 + 0x77,param_1 + 0x7d,piVar6[3],uVar4);
        }
        piVar8 = (int *)*piVar6;
        uVar2 = DAT_00a78680;
      }
      piVar6 = piVar8;
    } while (piVar8 != (int *)param_1[0x1b]);
  }
  uVar2 = uVar2 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar2;
  *(char **)(&DAT_00a78660 + uVar2 * 4) = "SAIUpdate_3";
  *(undefined4 *)(&DAT_00a78640 + uVar2 * 4) = 0;
  puVar9 = (undefined4 *)param_1[0x22];
  if (puVar9 != (undefined4 *)param_1[0x23]) {
    do {
      iVar5 = (**(code **)(*(int *)*puVar9 + 0xdc))();
      if (*(int *)(param_1[0x17] + iVar5 * 4) != 0) {
        (**(code **)(*(int *)*puVar9 + 0xdc))();
        FUN_00792e20(param_1);
        iVar5 = (**(code **)(*(int *)*puVar9 + 0xdc))();
        iVar5 = *(int *)(param_1[0x17] + iVar5 * 4);
        if (iVar5 != 0) {
          FUN_0045bb60(iVar5);
        }
        iVar5 = (**(code **)(*(int *)*puVar9 + 0xdc))();
        *(undefined4 *)(param_1[0x17] + iVar5 * 4) = 0;
      }
      puVar9 = puVar9 + 1;
    } while (puVar9 != (undefined4 *)param_1[0x23]);
  }
  if (param_1[0x22] != 0) {
    FUN_0045bb60(param_1[0x22]);
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  return;
}


