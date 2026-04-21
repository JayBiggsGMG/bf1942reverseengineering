// Function: FUN_004bae80
// Address: 004bae80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_004bae80(int param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) != 1) {
    if (param_2 <= _DAT_008c53c8) {
      if (param_2 < _DAT_008c41ac) {
        param_2 = 0.0;
      }
    }
    else {
      param_2 = 1.0;
    }
    piVar2 = *(int **)(param_1 + 8);
    FUN_004a8aa0();
    if (param_2 <= (float)piVar2[3]) {
      piVar3 = (int *)*piVar2;
      while ((piVar2 != piVar3 && (FUN_004a8aa0(), param_2 <= (float)piVar2[3]))) {
        FUN_004a8aa0();
      }
      FUN_004a8aa0();
      return piVar2[4];
    }
    FUN_004a8aa0();
    return piVar2[4];
  }
  iVar1 = *(int *)(param_1 + 8);
  FUN_004a8aa0();
  return *(int *)(iVar1 + 0x10);
}


