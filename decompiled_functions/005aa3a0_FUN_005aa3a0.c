// Function: FUN_005aa3a0
// Address: 005aa3a0


void __thiscall FUN_005aa3a0(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (((param_2 < *(uint *)(param_1 + 0x24cc)) &&
      (iVar2 = FUN_005a8b90(param_1,param_2), iVar2 != 0)) &&
     (piVar1 = (int *)(iVar2 + 0x38), *piVar1 != 0)) {
    FUN_00609da0(piVar1);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_00608b80();
      FUN_0045bb60(iVar2);
    }
    *piVar1 = 0;
  }
  return;
}


