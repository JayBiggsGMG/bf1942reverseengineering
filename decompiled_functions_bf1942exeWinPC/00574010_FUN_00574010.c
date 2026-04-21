// Function: FUN_00574010
// Address: 00574010


int * __fastcall FUN_00574010(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = FUN_0050d720();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00567420(param_1);
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 1;
      goto LAB_00574039;
    }
  }
  piVar3 = (int *)0x0;
LAB_00574039:
  FUN_005665d0(piVar3);
  (**(code **)(*piVar2 + 0x14))(param_1);
  return piVar2 + 1;
}


