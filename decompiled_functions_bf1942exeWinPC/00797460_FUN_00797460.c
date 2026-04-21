// Function: FUN_00797460
// Address: 00797460


int __thiscall FUN_00797460(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))(param_2);
  if (piVar3 == (int *)0x0) {
    return -1;
  }
  iVar4 = (**(code **)(*piVar3 + 0xdc))();
  piVar1 = (int *)param_1[0x14];
  piVar5 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar5 = (int *)*piVar1;
  }
  for (; (piVar5 != piVar1 && (piVar5[2] != iVar4)); piVar5 = (int *)*piVar5) {
  }
  if (piVar5 != piVar1) {
    (**(code **)(*piVar3 + 200))(1);
    uVar6 = 0;
    (**(code **)(*piVar3 + 0xb0))(0);
    FUN_00803810(uVar6);
    if (piVar5 != (int *)param_1[0x14]) {
      *(int *)piVar5[1] = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      FUN_0045bb60(piVar5);
      param_1[0x15] = param_1[0x15] + -1;
    }
    FUN_00408bb0(&stack0xfffffff4);
    *(undefined4 *)(param_1[0x1a] + (int)param_1 * 4) = 0xffffffff;
    return iVar4;
  }
  cVar2 = (**(code **)(*piVar3 + 0xb8))();
  if (cVar2 != '\0') {
    piVar1 = (int *)param_1[0x11];
    piVar5 = (int *)0x0;
    if ((undefined4 *)param_1[0x11] != (undefined4 *)0x0) {
      piVar5 = *(int **)param_1[0x11];
    }
    if (piVar5 != piVar1) {
      do {
        if (piVar5[2] == iVar4) break;
        piVar5 = (int *)*piVar5;
      } while (piVar5 != piVar1);
      if (piVar5 != piVar1) {
        FUN_004030c0(&stack0xfffffff8,piVar5);
        FUN_00408bb0(&stack0xfffffff8);
        (**(code **)(*piVar3 + 200))(1);
        uVar6 = 0;
        (**(code **)(*piVar3 + 0xb0))(0);
        FUN_00803810(uVar6);
        *(undefined4 *)(param_1[0x1a] + (int)param_1 * 4) = 0xffffffff;
        return iVar4;
      }
    }
  }
  return -1;
}


