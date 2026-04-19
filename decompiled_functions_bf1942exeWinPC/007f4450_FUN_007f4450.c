// Function: FUN_007f4450
// Address: 007f4450


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007f4450(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 < 4) {
    FUN_007eb810();
    iVar1 = FUN_007f4360();
    if (iVar1 != 0) {
      iVar3 = 0;
      piVar2 = (int *)(iVar1 + 0x14);
      do {
        if (*piVar2 == param_2 + 1) {
          return (float10)iVar3;
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 4);
      return (float10)0;
    }
  }
  return (float10)_DAT_008c41ac;
}


