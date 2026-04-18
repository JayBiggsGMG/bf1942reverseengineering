// Function: FUN_00729640
// Address: 00729640


void FUN_00729640(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  undefined4 uVar4;
  
  if ((DAT_00a7860c != 0) && (DAT_00a7860c != 4)) {
    if (DAT_00a7860c == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = DAT_00a7860c + -4;
    }
    piVar2 = (int *)(**(code **)(*(int *)(iVar1 + 4) + 0x2c))(1);
    if (DAT_00a7860c == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = DAT_00a7860c + -4;
    }
    piVar3 = (int *)(**(code **)(*(int *)(iVar1 + 4) + 0x2c))(2);
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      uVar4 = unaff_ESI;
      (**(code **)(*piVar2 + 0x28))(unaff_ESI);
      FUN_0077f0b0(uVar4);
      (**(code **)(*piVar3 + 0x28))(unaff_ESI);
      FUN_0077f0b0(unaff_ESI);
    }
  }
  return;
}


