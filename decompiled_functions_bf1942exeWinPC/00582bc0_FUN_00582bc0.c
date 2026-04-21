// Function: FUN_00582bc0
// Address: 00582bc0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00582bc0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  
  iVar1 = param_1;
  if (param_1 == 0x20) {
    iVar2 = -1;
  }
  else {
    iVar2 = (1 << ((byte)param_1 & 0x1f)) + -1;
  }
  param_1 = 0;
  FUN_00582610(&param_1,iVar1);
  fVar3 = (float10)param_1;
  if (param_1 < 0) {
    fVar3 = fVar3 + (float10)_DAT_008c3f40;
  }
  fVar4 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar4 = fVar4 + (float10)_DAT_008c3f40;
  }
  return fVar3 / fVar4;
}


