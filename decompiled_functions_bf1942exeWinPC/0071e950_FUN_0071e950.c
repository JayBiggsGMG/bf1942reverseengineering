// Function: FUN_0071e950
// Address: 0071e950


void __fastcall FUN_0071e950(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x18))(*(undefined4 *)(param_1 + 0x2c));
  iVar5 = 0;
  piVar6 = piVar2;
  if (piVar2 == (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
    if (*(int *)(iVar3 + 8) == 0) {
      FUN_005a99c0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
      *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
      return;
    }
    if (*(int **)(iVar3 + 4) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)(iVar3 + 4);
    }
    piVar2 = *(int **)(iVar3 + 8);
    piVar6 = piVar2;
  }
  do {
    if (piVar2 == (int *)0x0) goto LAB_0071e9e0;
    if (2 < iVar5) break;
    cVar1 = FUN_0071e5d0(piVar2);
    if (cVar1 != '\0') {
      iVar5 = iVar5 + 1;
    }
    iVar3 = *DAT_0097d76c;
    uVar4 = (**(code **)(*piVar2 + 0x44))();
    piVar2 = (int *)(**(code **)(iVar3 + 0x1c))(uVar4);
  } while (piVar6 != piVar2);
  if (piVar2 == (int *)0x0) {
LAB_0071e9e0:
    FUN_0071e760();
    FUN_005a99c0(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
    *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  }
  else {
    uVar4 = (**(code **)(*piVar2 + 0x44))();
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    iVar5 = (**(code **)(*DAT_0097d76c + 0x2c))();
    if (*(int *)(iVar5 + 8) != 0) {
      iVar3 = 0;
      if (*(int **)(iVar5 + 4) != (int *)0x0) {
        iVar3 = **(int **)(iVar5 + 4);
      }
      iVar5 = (**(code **)(**(int **)(iVar3 + 8) + 0x44))();
      if (iVar5 == *(int *)(param_1 + 0x2c)) {
        FUN_0071e760();
        FUN_005aa370();
        return;
      }
    }
  }
  return;
}


