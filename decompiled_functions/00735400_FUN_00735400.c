// Function: FUN_00735400
// Address: 00735400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall
FUN_00735400(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  float10 fVar2;
  int local_4;
  
  local_4 = param_1;
  FUN_0072e450();
  FUN_0074f970();
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar1 = (int *)FUN_00735390(&local_4,&param_4);
    if (*piVar1 == *(int *)(param_1 + 0x34)) goto LAB_00735450;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    piVar1 = (int *)FUN_00735390(&local_4,&param_4);
    if (*piVar1 != *(int *)(param_1 + 0x40)) {
LAB_00735450:
      return (float10)_DAT_008c41ac;
    }
  }
  fVar2 = (float10)FUN_0078bd80(param_2,param_3,param_4 == param_1,param_5);
  return fVar2 * (float10)*(float *)(param_1 + 0x1c);
}


