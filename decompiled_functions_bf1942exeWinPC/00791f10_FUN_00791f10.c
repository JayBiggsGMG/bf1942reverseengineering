// Function: FUN_00791f10
// Address: 00791f10


void __fastcall FUN_00791f10(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  
  FUN_00722910();
  iVar5 = FUN_007eb800();
  piVar2 = DAT_00a897d4;
  *(undefined1 *)(param_1 + 0x25e) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  iVar11 = *(int *)(iVar5 + 4);
  if (iVar11 != *(int *)(iVar5 + 8)) {
    do {
      if (*(char *)(param_1 + 0x25d) == '\0') {
        iVar6 = FUN_00740680(*(undefined4 *)(param_1 + 0x214));
        iVar1 = **(int **)(iVar6 + 4);
        iVar6 = FUN_00740680(*(undefined4 *)(param_1 + 0x214));
        for (iVar6 = *(int *)(iVar6 + 4); iVar1 != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
          piVar7 = (int *)(**(code **)(*piVar2 + 0x18))(*(undefined4 *)(iVar1 + 0xc));
          uVar9 = (**(code **)(*piVar7 + 0xcc))();
          if (((((uVar9 & 0xffff) != 0) &&
               (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
               *(short *)((int)piVar7 + 6) == (short)(uVar9 >> 0x10))) &&
              (iVar6 = *piVar7, iVar6 != 0)) && ((iVar6 != -0x24 && (*(int *)(iVar6 + 0x30) != 0))))
          {
            uVar10 = FUN_00804af0();
            *(undefined4 *)(param_1 + 0xe0) = uVar10;
            FUN_0077f0d0();
          }
          FUN_00561010();
          iVar6 = FUN_00740680(*(undefined4 *)(param_1 + 0x214));
        }
      }
      else {
        iVar6 = FUN_00740680(*(undefined4 *)(param_1 + 0x214));
        for (iVar6 = *(int *)(iVar6 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
          FUN_00740680(*(undefined4 *)(param_1 + 0x214));
          FUN_00791400(1,param_1);
          *(undefined1 *)(param_1 + 0x25e) = 1;
          iVar6 = FUN_00740680(*(undefined4 *)(param_1 + 0x214));
        }
      }
      if (*(char *)(param_1 + 0x25c) == '\0') {
        iVar6 = FUN_00740690(*(undefined4 *)(param_1 + 0x214));
        iVar1 = **(int **)(iVar6 + 4);
        iVar6 = FUN_00740690(*(undefined4 *)(param_1 + 0x214));
        for (iVar6 = *(int *)(iVar6 + 4); iVar1 != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
          piVar7 = (int *)(**(code **)(*piVar2 + 0x18))(*(undefined4 *)(iVar1 + 0xc));
          uVar9 = (**(code **)(*piVar7 + 0xcc))();
          if ((((uVar9 & 0xffff) != 0) &&
              (piVar7 = (int *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
              *(short *)((int)piVar7 + 6) == (short)(uVar9 >> 0x10))) &&
             ((iVar6 = *piVar7, iVar6 != 0 && ((iVar6 != -0x24 && (*(int *)(iVar6 + 0x30) != 0))))))
          {
            uVar10 = FUN_00804af0();
            *(undefined4 *)(param_1 + 0xe4) = uVar10;
            FUN_0077f0d0();
          }
          FUN_00561010();
          iVar6 = FUN_00740690(*(undefined4 *)(param_1 + 0x214));
        }
      }
      else {
        iVar6 = FUN_00740690(*(undefined4 *)(param_1 + 0x214));
        for (iVar6 = *(int *)(iVar6 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
          FUN_00740690(*(undefined4 *)(param_1 + 0x214));
          FUN_00791400(1,param_1);
          *(undefined1 *)(param_1 + 0x25e) = 1;
          iVar6 = FUN_00740690(*(undefined4 *)(param_1 + 0x214));
        }
      }
      iVar6 = FUN_007406b0(*(undefined4 *)(param_1 + 0x214));
      piVar7 = (int *)**(int **)(iVar6 + 4);
      iVar6 = FUN_007406b0(*(undefined4 *)(param_1 + 0x214));
      if (piVar7 != *(int **)(iVar6 + 4)) {
        do {
          piVar8 = (int *)(**(code **)(*piVar2 + 0x18))(piVar7[3]);
          uVar9 = (**(code **)(*piVar8 + 0xcc))();
          if (((((uVar9 & 0xffff) != 0) &&
               (piVar8 = (int *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
               *(short *)((int)piVar8 + 6) == (short)(uVar9 >> 0x10))) &&
              (iVar6 = *piVar8, iVar6 != 0)) && ((iVar6 != -0x24 && (*(int *)(iVar6 + 0x30) != 0))))
          {
            FUN_0077f0d0();
            uVar10 = FUN_00804af0();
            *(undefined4 *)(param_1 + 0xe8) = uVar10;
          }
          if (*(char *)((int)piVar7 + 0x11) == '\0') {
            piVar8 = (int *)piVar7[2];
            if (*(char *)((int)piVar8 + 0x11) == '\0') {
              cVar4 = *(char *)(*piVar8 + 0x11);
              piVar7 = piVar8;
              piVar8 = (int *)*piVar8;
              while (cVar4 == '\0') {
                cVar4 = *(char *)(*piVar8 + 0x11);
                piVar7 = piVar8;
                piVar8 = (int *)*piVar8;
              }
            }
            else {
              cVar4 = *(char *)(piVar7[1] + 0x11);
              piVar3 = (int *)piVar7[1];
              piVar8 = piVar7;
              while ((piVar7 = piVar3, cVar4 == '\0' && (piVar8 == (int *)piVar7[2]))) {
                cVar4 = *(char *)(piVar7[1] + 0x11);
                piVar3 = (int *)piVar7[1];
                piVar8 = piVar7;
              }
            }
          }
          iVar6 = FUN_007406b0(*(undefined4 *)(param_1 + 0x214));
        } while (piVar7 != *(int **)(iVar6 + 4));
      }
      iVar6 = FUN_007406a0(*(undefined4 *)(param_1 + 0x214));
      piVar7 = (int *)**(int **)(iVar6 + 4);
      iVar6 = FUN_007406a0(*(undefined4 *)(param_1 + 0x214));
      if (piVar7 != *(int **)(iVar6 + 4)) {
        do {
          piVar8 = (int *)(**(code **)(*piVar2 + 0x18))(piVar7[3]);
          uVar9 = (**(code **)(*piVar8 + 0xcc))();
          if (((((uVar9 & 0xffff) != 0) &&
               (piVar8 = (int *)(*DAT_00a786f0 + -8 + (uVar9 & 0xffff) * 8),
               *(short *)((int)piVar8 + 6) == (short)(uVar9 >> 0x10))) &&
              (iVar6 = *piVar8, iVar6 != 0)) && ((iVar6 != -0x24 && (*(int *)(iVar6 + 0x30) != 0))))
          {
            cVar4 = FUN_00740620(*(undefined4 *)(param_1 + 0x214));
            if (cVar4 == '\0') {
              uVar10 = FUN_00804af0();
              *(undefined4 *)(param_1 + 0xe4) = uVar10;
              FUN_0077f0d0();
            }
            else {
              uVar10 = FUN_00804af0();
              *(undefined4 *)(param_1 + 0xe0) = uVar10;
              FUN_0077f0d0();
            }
          }
          if (*(char *)((int)piVar7 + 0x11) == '\0') {
            piVar8 = (int *)piVar7[2];
            if (*(char *)((int)piVar8 + 0x11) == '\0') {
              cVar4 = *(char *)(*piVar8 + 0x11);
              piVar7 = piVar8;
              piVar8 = (int *)*piVar8;
              while (cVar4 == '\0') {
                cVar4 = *(char *)(*piVar8 + 0x11);
                piVar7 = piVar8;
                piVar8 = (int *)*piVar8;
              }
            }
            else {
              cVar4 = *(char *)(piVar7[1] + 0x11);
              piVar3 = (int *)piVar7[1];
              piVar8 = piVar7;
              while ((piVar7 = piVar3, cVar4 == '\0' && (piVar8 == (int *)piVar7[2]))) {
                cVar4 = *(char *)(piVar7[1] + 0x11);
                piVar3 = (int *)piVar7[1];
                piVar8 = piVar7;
              }
            }
          }
          iVar6 = FUN_007406a0(*(undefined4 *)(param_1 + 0x214));
        } while (piVar7 != *(int **)(iVar6 + 4));
      }
      iVar11 = iVar11 + 4;
    } while (iVar11 != *(int *)(iVar5 + 8));
  }
  uVar10 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0xe8) = uVar10;
  return;
}


