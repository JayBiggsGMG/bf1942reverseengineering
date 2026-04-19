// Function: FUN_0050264e
// Address: 0050264e


void FUN_0050264e(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_EDI;
  
  iVar4 = 1;
  do {
    piVar1 = (int *)(**(code **)(unaff_EDI[0x47] + 0x1c))(iVar4);
    if (piVar1 != (int *)0x0) {
      if (piVar1[0x1a] != 0) {
        (**(code **)(*DAT_009a9390 + 0x20))(*(undefined2 *)(piVar1[0x1a] + 4));
      }
      (**(code **)(*piVar1 + 0x14))();
      *(undefined4 *)(unaff_EDI[0xf7] + iVar4 * 4) = 0xffffffff;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xc);
  FUN_0040fd50(0,0);
  unaff_EDI[0x114] = -1;
  unaff_EDI[0xfa] = -1;
  iVar4 = FUN_00508de0();
  if (*(int **)(iVar4 + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(iVar4 + 0x58) + 0x2c))();
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x2c))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
    piVar2 = (int *)(**(code **)(*piVar1 + 8))(DAT_008dcbe8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(unaff_EDI[0x47] + 0x10))(piVar2,0xffffffff);
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(DAT_008dcc58);
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0x2c))();
        (**(code **)(*unaff_EDI + 0xdc))(uVar3);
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


