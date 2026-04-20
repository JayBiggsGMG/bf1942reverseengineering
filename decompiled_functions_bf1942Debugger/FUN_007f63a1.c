/*
 * Program: BF1942_r.exe
 * Function: FUN_007f63a1
 * Entry: 007f63a1
 * Naming: address-based
 */


void FUN_007f63a1(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  
  piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(*(undefined4 *)(in_ECX + 0x2c));
  iVar6 = 0;
  if (piVar2 == (int *)0x0) {
    iVar3 = (**(code **)(*DAT_00c285dc + 0x2c))();
    if (*(int *)(iVar3 + 8) == 0) goto LAB_007f6465;
    if (*(int **)(iVar3 + 4) == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = **(int **)(iVar3 + 4);
    }
    piVar2 = *(int **)(iVar3 + 8);
  }
  piVar5 = piVar2;
  if (piVar2 != (int *)0x0) {
    while (iVar6 < 3) {
      cVar1 = FUN_007f60ab(piVar5);
      if (cVar1 != '\0') {
        iVar6 = iVar6 + 1;
      }
      iVar3 = *DAT_00c285dc;
      uVar4 = (**(code **)(*piVar5 + 0x44))();
      piVar5 = (int *)(**(code **)(iVar3 + 0x1c))(uVar4);
      if ((piVar2 == piVar5) || (piVar5 == (int *)0x0)) break;
    }
    if (piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar5 + 0x44))();
      *(undefined4 *)(in_ECX + 0x2c) = uVar4;
      iVar6 = (**(code **)(*DAT_00c285dc + 0x2c))();
      if (*(int *)(iVar6 + 8) == 0) {
        return;
      }
      iVar3 = 0;
      if (*(int **)(iVar6 + 4) != (int *)0x0) {
        iVar3 = **(int **)(iVar6 + 4);
      }
      iVar6 = (**(code **)(**(int **)(iVar3 + 8) + 0x44))();
      if (iVar6 != *(int *)(in_ECX + 0x2c)) {
        return;
      }
      FUN_007f623f();
LAB_007f6465:
      FUN_00619eba();
      return;
    }
  }
  FUN_007f623f();
  FUN_00619eba();
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  return;
}


