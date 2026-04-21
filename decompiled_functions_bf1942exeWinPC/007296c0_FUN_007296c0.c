// Function: FUN_007296c0
// Address: 007296c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007296c0(void)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  if ((DAT_00a7860c != 0) && (DAT_00a7860c != 4)) {
    if (DAT_00a7860c == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = DAT_00a7860c + -4;
    }
    piVar2 = (int *)(**(code **)(*(int *)(iVar1 + 4) + 0x2c))(1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))();
      fVar3 = (float10)FUN_0077f0c0();
      return fVar3;
    }
  }
  return (float10)_DAT_008c41e8;
}


