// Function: FUN_007abdc0
// Address: 007abdc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_007abdc0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (param_1 == -0x24) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  (**(code **)(**(int **)(*(int *)(iVar1 + 4) + 0x20) + 0x94))(2);
  fVar2 = (float10)FUN_007a2f40();
  if (fVar2 < (float10)_DAT_008fd7f4 != (fVar2 == (float10)_DAT_008fd7f4)) {
    return (float10)_DAT_008c53c8;
  }
  return (float10)_DAT_008c53c8 - (fVar2 - (float10)_DAT_008fd7f4) * (float10)_DAT_008d5a34;
}


