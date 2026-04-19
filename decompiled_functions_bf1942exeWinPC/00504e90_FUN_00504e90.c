// Function: FUN_00504e90
// Address: 00504e90


void __fastcall FUN_00504e90(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0x90);
  while (piVar7 != *(int **)(param_1 + 0x94)) {
    piVar5 = (int *)*piVar7;
    if (piVar5 == (int *)0x0) {
LAB_00504f18:
      piVar7 = piVar7 + 1;
    }
    else {
      uVar2 = piVar5[1];
      if ((((uVar2 & 0x800) == 0) || ((uVar2 & 1) != 0)) || ((uVar2 & 0x2000000) == 0)) {
        if (piVar5[0x1c] != 0) {
          FUN_00503060(piVar5);
        }
        goto LAB_00504f18;
      }
      iVar3 = piVar5[0x1c];
      if ((iVar3 != 0) && ((uVar2 & 0x600000) == 0)) goto LAB_00504f18;
      (**(code **)(*piVar5 + 0x28))(0,0x600000);
      if (iVar3 == 0) {
        FUN_00503900(piVar5);
      }
      else {
        FUN_00502fd0(piVar5);
      }
      if (piVar5[0x16] == 0) goto LAB_00504f18;
      (**(code **)(*DAT_00a7860c + 0x40))(piVar5[0x16]);
      piVar7 = piVar7 + 1;
    }
  }
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
  }
  FUN_0040fd50(0,0);
  piVar7 = (int *)**(int **)(param_1 + 0x5c);
  if (piVar7 != *(int **)(param_1 + 0x5c)) {
    do {
      iVar3 = piVar7[4];
      uVar2 = *(uint *)(iVar3 + 4);
      if (((uVar2 & 1) == 0) && ((uVar2 & 0x2000000) != 0)) {
        if ((uVar2 & 0x600002) != 0) {
          if (*(int *)(iVar3 + 0x70) == 0) {
            FUN_00503900(iVar3);
          }
          else {
            FUN_00502fd0(iVar3);
          }
        }
      }
      else if (*(int *)(iVar3 + 0x70) != 0) {
        FUN_00503060(iVar3);
      }
      if (*(char *)((int)piVar7 + 0x15) == '\0') {
        piVar5 = (int *)piVar7[2];
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar5 + 0x15);
          piVar7 = piVar5;
          piVar5 = (int *)*piVar5;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar5 + 0x15);
            piVar7 = piVar5;
            piVar5 = (int *)*piVar5;
          }
        }
        else {
          cVar1 = *(char *)(piVar7[1] + 0x15);
          piVar6 = (int *)piVar7[1];
          piVar5 = piVar7;
          while ((piVar7 = piVar6, cVar1 == '\0' && (piVar5 == (int *)piVar7[2]))) {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar6 = (int *)piVar7[1];
            piVar5 = piVar7;
          }
        }
      }
    } while (piVar7 != *(int **)(param_1 + 0x5c));
  }
  piVar7 = (int *)**(int **)(param_1 + 0x5c);
  piVar5 = DAT_00a7860c;
  if (piVar7 != *(int **)(param_1 + 0x5c)) {
    do {
      uVar2 = *(uint *)(piVar7[4] + 4);
      if (((((uVar2 & 1) == 0) && ((uVar2 & 0x2000000) != 0)) && ((uVar2 & 0x600002) != 0)) &&
         ((piVar5 != (int *)0x0 && (iVar3 = *(int *)(piVar7[4] + 0x58), iVar3 != 0)))) {
        (**(code **)(*piVar5 + 0x40))(iVar3);
        piVar5 = DAT_00a7860c;
      }
      if (*(char *)((int)piVar7 + 0x15) == '\0') {
        piVar6 = (int *)piVar7[2];
        if (*(char *)((int)piVar6 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar6 + 0x15);
          piVar7 = piVar6;
          piVar6 = (int *)*piVar6;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar6 + 0x15);
            piVar7 = piVar6;
            piVar6 = (int *)*piVar6;
          }
        }
        else {
          cVar1 = *(char *)(piVar7[1] + 0x15);
          piVar4 = (int *)piVar7[1];
          piVar6 = piVar7;
          while ((piVar7 = piVar4, cVar1 == '\0' && (piVar6 == (int *)piVar7[2]))) {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar4 = (int *)piVar7[1];
            piVar6 = piVar7;
          }
        }
      }
    } while (piVar7 != *(int **)(param_1 + 0x5c));
  }
  piVar7 = (int *)**(int **)(param_1 + 0x74);
  if (piVar7 != *(int **)(param_1 + 0x74)) {
    do {
      piVar5 = (int *)piVar7[4];
      uVar2 = piVar5[1];
      iVar3 = piVar5[0x1c];
      if (((uVar2 & 1) == 0) && ((uVar2 & 0x2000000) != 0)) {
        if ((uVar2 & 0x600002) != 0) {
          if (iVar3 == 0) {
            FUN_00503900(piVar5);
          }
          else {
            FUN_00502fd0(piVar5);
          }
        }
      }
      else if (iVar3 != 0) {
        if ((uVar2 & 0x200) == 0) {
          if ((uVar2 & 0x8000000) == 0) {
            piVar6 = *(int **)(param_1 + 0x14);
            goto LAB_005050f1;
          }
          piVar6 = *(int **)(param_1 + 0x18);
LAB_005050c8:
          (**(code **)(*piVar6 + 0x18))();
          (**(code **)(*piVar5 + 0x28))(0,0x8000000);
        }
        else {
          if ((uVar2 & 0x8000000) != 0) {
            piVar6 = *(int **)(param_1 + 8);
            goto LAB_005050c8;
          }
          piVar6 = *(int **)(param_1 + 0x10);
LAB_005050f1:
          (**(code **)(*piVar6 + 0x18))(iVar3);
        }
        piVar5[0x1c] = 0;
      }
      if (*(char *)((int)piVar7 + 0x15) == '\0') {
        piVar5 = (int *)piVar7[2];
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar5 + 0x15);
          piVar7 = piVar5;
          piVar5 = (int *)*piVar5;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar5 + 0x15);
            piVar7 = piVar5;
            piVar5 = (int *)*piVar5;
          }
        }
        else {
          cVar1 = *(char *)(piVar7[1] + 0x15);
          piVar6 = (int *)piVar7[1];
          piVar5 = piVar7;
          while ((piVar7 = piVar6, cVar1 == '\0' && (piVar5 == (int *)piVar7[2]))) {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar6 = (int *)piVar7[1];
            piVar5 = piVar7;
          }
        }
      }
    } while (piVar7 != *(int **)(param_1 + 0x74));
  }
  return;
}


