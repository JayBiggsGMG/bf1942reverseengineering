// Function: FUN_004a9050
// Address: 004a9050


void __fastcall FUN_004a9050(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(DAT_00971eac + 0xa1c) != 0) {
    FUN_0040b0d0();
  }
  iVar3 = (**(code **)(*DAT_0097d764 + 0xa4))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    (**(code **)(*(int *)piVar2[4] + 0x4c))(0);
    FUN_00742f70();
    piVar1 = *(int **)(iVar3 + 4);
  }
  uVar4 = FUN_00804af0();
  uVar5 = 2;
  (**(code **)(*DAT_0097a0d8 + 0x10))(2,uVar4);
  FUN_0049fcd0(uVar5);
  uVar4 = FUN_00804af0();
  uVar5 = 1;
  (**(code **)(*DAT_0097a0d8 + 0x10))(1,uVar4);
  FUN_0049fcd0(uVar5);
  if (*(int *)(param_1 + 0x10) == 5) {
    uVar4 = *(undefined4 *)(DAT_0098fffc + 0x28);
    (**(code **)(*DAT_0097a0d8 + 0x10))(uVar4,100);
    FUN_0049fcd0(uVar4);
    iVar3 = (**(code **)(*DAT_0097a0d8 + 0x10))(1);
    DAT_0097ca80 = *(undefined4 *)(iVar3 + 0x48);
    iVar3 = (**(code **)(*DAT_0097a0d8 + 0x10))(2);
    DAT_0097ca84 = *(undefined4 *)(iVar3 + 0x48);
    uVar4 = 1;
    (**(code **)(*DAT_0097a0d8 + 0x10))(1,DAT_0097ca80);
    FUN_0049fcd0(uVar4);
    uVar4 = 2;
    (**(code **)(*DAT_0097a0d8 + 0x10))(2,DAT_0097ca84);
    FUN_0049fcd0(uVar4);
  }
  return;
}


