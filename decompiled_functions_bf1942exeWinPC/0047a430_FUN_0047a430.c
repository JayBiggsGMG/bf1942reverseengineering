// Function: FUN_0047a430
// Address: 0047a430


undefined4 __fastcall FUN_0047a430(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      iVar1 = FUN_00474ca0();
      if (iVar1 != 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 4));
  }
  return 1;
}


