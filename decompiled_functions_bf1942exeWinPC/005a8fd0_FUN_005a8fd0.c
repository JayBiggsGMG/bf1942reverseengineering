// Function: FUN_005a8fd0
// Address: 005a8fd0


void __fastcall FUN_005a8fd0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    FUN_00608b80();
    FUN_0045bb60(iVar2);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  piVar3 = (int *)(param_1 + 0x40);
  iVar2 = 0x100;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_005a8fd0();
      FUN_0045bb60(iVar1);
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


