// Function: FUN_00502620
// Address: 00502620


void __thiscall FUN_00502620(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(param_2);
  if (piVar1 == (int *)0x0) {
    (**(code **)(*param_1 + 0xd0))(0x40a00000);
    return;
  }
  iVar4 = 1;
  do {
    piVar2 = (int *)(**(code **)(param_1[0x47] + 0x1c))(iVar4);
    if (piVar2 != (int *)0x0) {
      if (piVar2[0x1a] != 0) {
        (**(code **)(*DAT_009a9390 + 0x20))(*(undefined2 *)(piVar2[0x1a] + 4));
      }
      (**(code **)(*piVar2 + 0x14))();
      *(undefined4 *)(param_1[0xf7] + iVar4 * 4) = 0xffffffff;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xc);
  FUN_0040fd50(0,0);
  param_1[0x114] = -1;
  param_1[0xfa] = -1;
  iVar4 = FUN_00508de0();
  if (*(int **)(iVar4 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar4 + 0x58) + 0x2c))();
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
    piVar2 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(param_1[0x47] + 0x10))(piVar2,0xffffffff);
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc58);
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0x2c))();
        (**(code **)(*param_1 + 0xdc))(uVar3);
        (**(code **)(*piVar1 + 0x28))(2,0);
        (**(code **)(*piVar1 + 0x28))(0,1);
        if (piVar1[0x1a] != 0) {
          (**(code **)(*DAT_009a9390 + 0x1c))(piVar1[0x1a]);
        }
        iVar4 = FUN_00508de0();
        if (*(int **)(iVar4 + 0x58) != (int *)0x0) {
          (**(code **)(**(int **)(iVar4 + 0x58) + 0x2c))();
        }
      }
    }
  }
  return;
}


