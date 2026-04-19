// Function: FUN_0050bd50
// Address: 0050bd50


void __thiscall FUN_0050bd50(int param_1,char param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_8;
  
  iVar4 = (**(code **)(*DAT_0097d76c + 0x2c))();
  iStack_8 = -1;
  bVar2 = false;
  if (param_2 != '\0') {
    iVar8 = *(int *)(iVar4 + 4);
LAB_0050be47:
    do {
      iVar7 = 0;
      if (*(int **)(iVar4 + 4) != (int *)0x0) {
        iVar7 = **(int **)(iVar4 + 4);
      }
      if (iVar8 == iVar7) goto LAB_0050be2b;
      piVar6 = (int *)FUN_00406a20();
      iVar7 = piVar6[0x2b];
      iVar9 = FUN_00406a20();
      if ((iVar7 == *(int *)(iVar9 + 0xac)) && (*(char *)((int)piVar6 + 0xa9) != '\0')) {
        cVar3 = (**(code **)(*piVar6 + 0x58))();
        if (cVar3 == '\0') {
          iVar7 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x44))();
          iVar9 = (**(code **)(*piVar6 + 0x44))();
          if (iVar9 != iVar7) {
            iVar7 = (**(code **)(*piVar6 + 0x44))();
            if (iVar7 == *(int *)(param_1 + 0x188)) {
              iVar8 = *(int *)(iVar8 + 4);
              bVar2 = true;
              goto LAB_0050be47;
            }
            if (iStack_8 == -1) {
              iStack_8 = (**(code **)(*piVar6 + 0x44))();
            }
            if (bVar2) goto LAB_0050beea;
          }
        }
      }
      iVar8 = *(int *)(iVar8 + 4);
    } while( true );
  }
  puVar1 = *(undefined4 **)(iVar4 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)*puVar1;
  }
  if (puVar5 != puVar1) {
    do {
      piVar6 = (int *)FUN_00406a20();
      iVar8 = piVar6[0x2b];
      iVar7 = FUN_00406a20();
      if ((iVar8 == *(int *)(iVar7 + 0xac)) && (*(char *)((int)piVar6 + 0xa9) != '\0')) {
        cVar3 = (**(code **)(*piVar6 + 0x58))();
        if (cVar3 == '\0') {
          iVar8 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x44))();
          iVar7 = (**(code **)(*piVar6 + 0x44))();
          if (iVar7 != iVar8) {
            iVar8 = (**(code **)(*piVar6 + 0x44))();
            if (iVar8 == *(int *)(param_1 + 0x188)) {
              bVar2 = true;
            }
            else {
              if (iStack_8 == -1) {
                iStack_8 = (**(code **)(*piVar6 + 0x44))();
              }
              if (bVar2) {
LAB_0050beea:
                uVar10 = (**(code **)(*piVar6 + 0x44))();
                *(undefined4 *)(param_1 + 0x188) = uVar10;
                return;
              }
            }
          }
        }
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != *(undefined4 **)(iVar4 + 4));
LAB_0050be2b:
    if (iStack_8 != -1) {
      *(int *)(param_1 + 0x188) = iStack_8;
    }
  }
  return;
}


