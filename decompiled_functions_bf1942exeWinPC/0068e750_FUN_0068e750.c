// Function: FUN_0068e750
// Address: 0068e750


void FUN_0068e750(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piVar2 = (int *)FUN_0066c570();
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*DAT_0097d768 + 0x44))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))();
    if (piVar3 != (int *)0x0) {
      uStack_14 = DAT_009034e4;
      uStack_18 = DAT_00903490;
      piVar4 = (int *)(**(code **)(*piVar2 + 0x24))();
      piVar5 = (int *)(**(code **)(*piVar3 + 0x24))(DAT_00903490,DAT_009034e4);
      if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
        iVar1 = *piVar5;
        uVar6 = (**(code **)(*piVar4 + 0x10))();
        (**(code **)(iVar1 + 0xc))(uVar6);
      }
      iVar1 = *piVar3;
      uVar6 = (**(code **)(*piVar2 + 0x3c))();
      (**(code **)(iVar1 + 0x40))(uVar6);
      (**(code **)(*piVar3 + 0x28))(0x40000,0);
      (**(code **)(*piVar3 + 0x10))();
      FUN_00609da0(&uStack_14);
      FUN_004698f0(&uStack_18);
      (**(code **)(*piVar2 + 0x14))();
    }
  }
  return;
}


