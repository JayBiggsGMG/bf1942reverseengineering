// Function: FUN_007a2d70
// Address: 007a2d70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_007a2d70(int param_1,undefined4 param_2)

{
  char cVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (*(char *)(param_1 + 6) != '\0') {
    return (float10)_DAT_008c41ac;
  }
  cVar1 = *(char *)(param_1 + 0xc);
  fVar2 = (float10)FUN_00741900(param_2);
  fVar3 = (float10)_DAT_008c41ac;
  *(bool *)(param_1 + 0xc) = fVar2 == fVar3;
  if (fVar2 == fVar3) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    fVar3 = (float10)FUN_00741900(param_2);
    *(float *)(param_1 + 0x14) = (float)fVar3;
  }
  fVar3 = (float10)_DAT_008c53c8;
  *(bool *)(param_1 + 4) = cVar1 != *(char *)(param_1 + 0xc);
  return fVar3;
}


