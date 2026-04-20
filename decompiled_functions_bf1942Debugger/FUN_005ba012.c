/*
 * Program: BF1942_r.exe
 * Function: FUN_005ba012
 * Entry: 005ba012
 * Naming: address-based
 */


float10 FUN_005ba012(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  undefined1 local_10 [12];
  
  iVar2 = *(int *)(in_ECX + 0x4c);
  if (*(int *)(iVar2 + 0x2a0) == 0) {
    fVar3 = (float10)(**(code **)(*DAT_00c25a68 + 0x54))(param_1);
  }
  else {
    fVar3 = (float10)*(float *)(*(int *)(iVar2 + 0x2a0) + 8);
  }
  fVar1 = (float)fVar3;
  if ((*(float *)(iVar2 + 0x278) < 1.0) && (0.0 < *(float *)(iVar2 + 0x27c))) {
    thunk_FUN_0046e4f4(local_10,&stack0x00000008);
    fVar3 = (float10)thunk_FUN_00428c37();
    fVar3 = (float10)thunk_FUN_004273e3((float)fVar3);
    if (fVar3 <= (float10)*(float *)(iVar2 + 0x27c)) {
      fVar3 = (float10)fVar1;
    }
    else if (fVar3 <= (float10)*(float *)(iVar2 + 0x280)) {
      fVar3 = (((float10)1 - (float10)*(float *)(iVar2 + 0x278)) *
               (((float10)*(float *)(iVar2 + 0x280) - fVar3) /
               ((float10)*(float *)(iVar2 + 0x280) - (float10)*(float *)(iVar2 + 0x27c))) +
              (float10)*(float *)(iVar2 + 0x278)) * (float10)fVar1;
    }
    else {
      fVar3 = (float10)fVar1 * (float10)*(float *)(iVar2 + 0x278);
    }
  }
  return fVar3;
}


