// Function: FUN_00735aa0
// Address: 00735aa0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00735aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    fVar3 = (float10)FUN_00735850();
    return fVar3;
  }
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      return (float10)_DAT_008c41ac;
    }
    fVar3 = (float10)FUN_007359a0(param_2,param_3);
    fVar1 = (float)fVar3;
    fVar3 = (float10)FUN_004f70e0(fVar1);
    return fVar3 * (float10)fVar1 * (float10)fVar1;
  }
  fVar3 = (float10)FUN_007359a0();
  return fVar3;
}


