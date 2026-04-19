// Function: FUN_006617f0
// Address: 006617f0


void __fastcall FUN_006617f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)**(undefined4 **)(param_1 + 0x18);
  }
  if (piVar6 != *(int **)(param_1 + 0x18)) {
    do {
      piVar2 = (int *)(**(code **)(**(int **)(piVar6[2] + 0x4c) + 0x2c))();
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*(int *)piVar6[2] + 0x24))(DAT_00903490,DAT_009034e4);
        piVar4 = (int *)(**(code **)(*piVar2 + 0x24))(DAT_00903490,DAT_009034e4);
        if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
          iVar1 = *piVar4;
          uVar5 = (**(code **)(*piVar3 + 0x10))();
          (**(code **)(iVar1 + 0xc))(uVar5);
        }
        iVar1 = *piVar2;
        uVar5 = (**(code **)(*(int *)piVar6[2] + 0x3c))();
        (**(code **)(iVar1 + 0x40))(uVar5);
        (**(code **)(*piVar2 + 0x28))(0x40000,0);
        (**(code **)(*piVar2 + 0x10))();
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(param_1 + 0x18));
  }
  return;
}


