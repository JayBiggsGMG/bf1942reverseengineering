/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ac37a
 * Entry: 0040705e
 * Naming: address-based
 */


void thunk_FUN_004ac37a(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  float10 fVar6;
  float10 fVar7;
  float fStack_c;
  float fStack_8;
  
  fVar6 = (float10)thunk_FUN_004a9164(param_1 * -9.0);
  *(float *)(in_ECX + 0x44) =
       (float)(((float10)(*(char *)(in_ECX + 0x40) != '\0') - (float10)*(float *)(in_ECX + 0x44)) *
               ((float10)1.0 - fVar6) + (float10)*(float *)(in_ECX + 0x44));
  fVar6 = (float10)thunk_FUN_004a95d0(*(undefined4 *)(in_ECX + 0x6c));
  fVar1 = (float)fVar6;
  if (*(char *)(in_ECX + 0x5c) == '\0') {
    fVar2 = 1.0 - *(float *)(in_ECX + 0x44);
    if (fVar1 <= 0.0) {
      fVar3 = fVar1 + 6.2831855;
    }
    else {
      fVar3 = fVar1 - 6.2831855;
    }
    fVar6 = (float10)thunk_FUN_004a95d0(fVar1 * fVar2 - *(float *)(in_ECX + 0x68));
    fStack_8 = (float)fVar6;
    fVar6 = (float10)thunk_FUN_004a95d0(fVar2 * fVar3 - *(float *)(in_ECX + 0x68));
    fStack_c = (float)fVar6;
    iVar4 = (**(code **)(*DAT_00c285dc + 0x18))(*(undefined4 *)(in_ECX + 0x3c));
    if (((iVar4 == 0) || (*(char *)(iVar4 + 0xa9) != '\0')) || (0.8 <= *(float *)(in_ECX + 0x44)))
    goto LAB_004ac478;
    fStack_8 = 0.0;
    fVar6 = (float10)0;
  }
  else {
    fVar6 = (float10)thunk_FUN_004a95d0(*(undefined4 *)(in_ECX + 0x68));
    fStack_8 = (float)fVar6;
    fVar6 = (float10)thunk_FUN_004a95d0(*(undefined4 *)(in_ECX + 0x68));
  }
  fStack_c = (float)fVar6;
LAB_004ac478:
  fVar6 = (float10)thunk_FUN_004273cc(fStack_8);
  fVar7 = (float10)thunk_FUN_004273cc(fStack_c);
  if ((float10)(float)fVar6 < fVar7) {
    fStack_c = fStack_8;
  }
  *(float *)(in_ECX + 0x68) = fStack_c + *(float *)(in_ECX + 0x68);
  *(float *)(in_ECX + 0x100) = param_1 + *(float *)(in_ECX + 0x100);
  fVar1 = param_1 + *(float *)(in_ECX + 0x104);
  *(float *)(in_ECX + 0x104) = fVar1;
  if (fVar1 <= *(float *)(in_ECX + 0xf8)) {
    *(undefined1 *)(in_ECX + 300) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 300) = 0;
    if (*(float *)(in_ECX + 0xfc) < fVar1) {
      thunk_FUN_004abee4();
      *(undefined4 *)(in_ECX + 0x104) = 0;
    }
  }
  fVar6 = (float10)thunk_FUN_004273cc(*(float *)(in_ECX + 0x48) - *(float *)(in_ECX + 0x4c));
  if ((float10)0.01 <= fVar6) {
    fVar6 = (float10)thunk_FUN_004a9164(param_1 * -6.0);
    *(float *)(in_ECX + 0x48) =
         (float)(((float10)*(float *)(in_ECX + 0x4c) - (float10)*(float *)(in_ECX + 0x48)) *
                 ((float10)1.0 - fVar6) + (float10)*(float *)(in_ECX + 0x48));
  }
  else {
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x4c);
  }
  fVar6 = (float10)thunk_FUN_004273cc(*(float *)(in_ECX + 0x50) - *(float *)(in_ECX + 0x54));
  if ((float10)0.01 <= fVar6) {
    fVar6 = (float10)thunk_FUN_004a9164(param_1 * -9.0);
    *(float *)(in_ECX + 0x50) =
         (float)(((float10)*(float *)(in_ECX + 0x54) - (float10)*(float *)(in_ECX + 0x50)) *
                 ((float10)1.0 - fVar6) + (float10)*(float *)(in_ECX + 0x50));
  }
  else {
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x54);
  }
  pfVar5 = (float *)FUN_008fce88();
  *pfVar5 = ((1.0 - *(float *)(in_ECX + 0x44)) * 220.0 - *(float *)(in_ECX + 0x44) * 120.0) + 400.0;
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x44);
  iVar4 = FUN_008fce88();
  *(float *)(iVar4 + 4) = 300.0 - (fVar2 * 270.0 + (1.0 - fVar1) * 270.0);
  pfVar5 = (float *)FUN_008fce8c();
  *pfVar5 = *(float *)(in_ECX + 0x44) * 512.0 + (1.0 - *(float *)(in_ECX + 0x44)) * 175.0;
  fVar1 = *(float *)(in_ECX + 0x44);
  fVar2 = *(float *)(in_ECX + 0x44);
  iVar4 = FUN_008fce8c();
  *(float *)(iVar4 + 4) = fVar2 * 512.0 + (1.0 - fVar1) * 175.0;
  return;
}


