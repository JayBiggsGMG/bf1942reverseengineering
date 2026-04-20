/*
 * Program: BF1942_r.exe
 * Function: FUN_006b1240
 * Entry: 006b1240
 * Naming: address-based
 */


undefined4 FUN_006b1240(int param_1,float param_2,float param_3)

{
  char *pcVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  double dVar8;
  
  thunk_FUN_0042af41();
  if ((((DAT_00c7474c != 0) && (-1 < *(int *)(in_ECX + 0x20))) && (*(int *)(in_ECX + 0x20) != 0)) &&
     ((iVar6 = FUN_006af71c(), iVar6 != 0 && (cVar2 = *(char *)(in_ECX + 0x15), cVar2 != -1)))) {
    pcVar1 = (char *)(cVar2 * 0x44 + 0x58 + iVar6);
    if (*pcVar1 == '\0') {
      *(undefined1 *)(in_ECX + 0x15) = 0xff;
      *(undefined4 *)(in_ECX + 8) = 0;
      *(undefined4 *)(in_ECX + 0xc) = 0xc1a00000;
      iVar7 = FUN_006ae605();
      if (iVar7 != 0) {
        return 0;
      }
      iVar7 = FUN_006ae730();
      if (iVar7 != 0) {
        return 0;
      }
      if (*(int *)(iVar6 + 0x38) != -1) {
        return 0;
      }
      if (*(char *)(iVar6 + 9) != '\0') {
        return 0;
      }
    }
    else {
      if (cVar2 < '\0') {
        return 0;
      }
      if ((0.0 < *(float *)(pcVar1 + 4)) && (*(float *)(in_ECX + 0xc) < -10.0)) {
        *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(pcVar1 + 4);
      }
      fVar3 = param_2 + *(float *)(in_ECX + 8);
      *(float *)(in_ECX + 8) = fVar3;
      fVar4 = *(float *)(in_ECX + 0xc) - param_2;
      *(float *)(in_ECX + 0xc) = fVar4;
      if ((*(float *)(pcVar1 + 4) <= 0.0) || (fVar4 < 0.0 == (fVar4 == 0.0))) {
        if (*(char *)(in_ECX + 0x14) == '\0') {
          if ((*(float *)(pcVar1 + 0x3c) <= 0.0) ||
             (fVar4 = *(float *)(in_ECX + 0x10) - param_2 * *(float *)(pcVar1 + 0x3c),
             *(float *)(in_ECX + 0x10) = fVar4, 0.001 <= fVar4)) goto LAB_006b13a1;
          uVar5 = 0;
          *(char *)(in_ECX + 0x15) = cVar2 + '\x01';
          *(undefined1 *)(in_ECX + 0x14) = 1;
        }
        else {
          if ((0.0 < *(float *)(pcVar1 + 0x38)) &&
             (fVar4 = param_2 * *(float *)(pcVar1 + 0x38) + *(float *)(in_ECX + 0x10),
             *(float *)(in_ECX + 0x10) = fVar4, fVar4 < 1.0)) goto LAB_006b13a1;
          *(undefined1 *)(in_ECX + 0x14) = 0;
          uVar5 = 0x3f800000;
        }
        *(undefined4 *)(in_ECX + 0x10) = uVar5;
LAB_006b13a1:
        if (*(float *)(in_ECX + 0x10) < *(float *)(pcVar1 + 0x40)) {
          *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(pcVar1 + 0x40);
        }
        param_3 = param_3 * *(float *)(in_ECX + 0x10);
        if (*(float *)(pcVar1 + 8) != 0.0) {
          sin((double)(fVar3 * *(float *)(pcVar1 + 0xc)));
          thunk_FUN_0042aa27();
          FUN_0056b5e6();
          thunk_FUN_0042af0f();
        }
        if (*(float *)(pcVar1 + 0x10) != 0.0) {
          sin((double)(*(float *)(pcVar1 + 0x14) * *(float *)(in_ECX + 8)));
          thunk_FUN_0042aa27();
          thunk_FUN_004a1edd();
          thunk_FUN_0042af0f();
        }
        if (*(float *)(pcVar1 + 0x18) != 0.0) {
          sin((double)(*(float *)(pcVar1 + 0x1c) * *(float *)(in_ECX + 8)));
          thunk_FUN_0042aa27();
          thunk_FUN_0042bfee();
          thunk_FUN_0042af0f();
        }
        if (*(float *)(pcVar1 + 0x28) != 0.0) {
          dVar8 = sin((double)(*(float *)(pcVar1 + 0x2c) * *(float *)(in_ECX + 8)));
          *(float *)(param_1 + 0x30) =
               param_3 * *(float *)(pcVar1 + 0x28) * (float)dVar8 + *(float *)(param_1 + 0x30);
        }
        if (*(float *)(pcVar1 + 0x20) != 0.0) {
          dVar8 = sin((double)(*(float *)(pcVar1 + 0x24) * *(float *)(in_ECX + 8)));
          *(float *)(param_1 + 0x34) =
               param_3 * *(float *)(pcVar1 + 0x20) * (float)dVar8 + *(float *)(param_1 + 0x34);
        }
        if (*(float *)(pcVar1 + 0x30) != 0.0) {
          dVar8 = sin((double)(*(float *)(pcVar1 + 0x34) * *(float *)(in_ECX + 8)));
          *(float *)(param_1 + 0x38) =
               param_3 * *(float *)(pcVar1 + 0x30) * (float)dVar8 + *(float *)(param_1 + 0x38);
        }
        return 1;
      }
    }
    FUN_006ae546();
  }
  return 0;
}


