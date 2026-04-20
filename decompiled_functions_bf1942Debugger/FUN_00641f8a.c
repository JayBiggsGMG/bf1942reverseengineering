/*
 * Program: BF1942_r.exe
 * Function: FUN_00641f8a
 * Entry: 00641f8a
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00641f8a(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  fVar8 = (float10)thunk_FUN_00477ab1(4);
  fVar9 = (float10)thunk_FUN_00477ab1(5);
  fVar10 = (float10)thunk_FUN_00477ab1(0);
  fVar1 = (float)fVar10;
  if ((fVar10 != (float10)0.0) && (DAT_00bfdecd == '\0')) {
    thunk_FUN_0042d52a(-(_DAT_00c56924 * _DAT_00c56928 * fVar1));
  }
  if ((float)fVar8 != 0.0) {
    thunk_FUN_0042d52a(_DAT_00bfdec4 * _DAT_00c56928 * (float)fVar8);
  }
  if ((float)fVar9 != 0.0) {
    thunk_FUN_0042d52a(_DAT_00bfdec4 * _DAT_00c56928 * (float)fVar9);
  }
  fVar8 = (float10)thunk_FUN_00477ab1(3);
  fVar7 = DAT_00c56d30;
  fVar6 = DAT_00c56d2c;
  fVar5 = DAT_00c56d28;
  fVar4 = DAT_00c56d20;
  fVar3 = DAT_00c56d1c;
  fVar2 = DAT_00c56d18;
  if (fVar8 != (float10)0.0) {
    fVar8 = (float10)thunk_FUN_00477ab1(3);
    fVar8 = fVar8 * (float10)_DAT_00c56920 * (float10)_DAT_00c56928;
    DAT_00c56d28 = (float)((float10)fVar5 + (float10)fVar2 * fVar8);
    DAT_00c56d2c = fVar6 + (float)((float10)fVar3 * fVar8);
    DAT_00c56d30 = fVar7 + (float)((float10)fVar4 * fVar8);
  }
  fVar3 = DAT_00c56d00;
  fVar2 = DAT_00c56cf8;
  if (DAT_00bfdecd != '\0') {
    if (fVar1 != 0.0) {
      fVar1 = _DAT_00c56924 * _DAT_00c56928 * fVar1;
      DAT_00c56d28 = DAT_00c56cf8 * fVar1 + DAT_00c56d28;
      DAT_00c56d2c = DAT_00c56cfc * fVar1 + DAT_00c56d2c;
      DAT_00c56d30 = DAT_00c56d00 * fVar1 + DAT_00c56d30;
    }
    thunk_FUN_0042be2c();
    DAT_00c56cfc = 0.0;
    DAT_00c56cf8 = fVar2;
    DAT_00c56d00 = fVar3;
    thunk_FUN_0042ae15(&DAT_00c56d18,&DAT_00c56cf8);
    thunk_FUN_0042be2c();
    DAT_00c56d08 = fVar2;
    DAT_00c56d0c = 0;
    DAT_00c56d10 = fVar3;
    thunk_FUN_0042ae15(&DAT_00c56cf8,&DAT_00c56d08);
    thunk_FUN_0042be2c();
    DAT_00c56d18 = fVar2;
    DAT_00c56d1c = 0.0;
    DAT_00c56d20 = fVar3;
  }
  return;
}


