/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004a6b83
 * Entry: 0040bdb6
 * Naming: address-based
 */


void thunk_FUN_004a6b83(float param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  undefined4 auStack_f4 [28];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_74 [16];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  undefined4 *puStack_8;
  
  do {
    if ((in_ECX == (int *)0x0) ||
       ((((iVar1 = (**(code **)(*in_ECX + 0x78))(), iVar1 == 0 && (in_ECX[0x15] == 0)) &&
         (in_ECX[0x17] == 0)) &&
        ((iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(), iVar1 != 0x9472 && (iVar1 != 0x948b))
        )))) {
      return;
    }
    if (in_ECX[0x14] == 0) {
      puStack_8 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
LAB_004a6bfa:
      if ((float)in_ECX[0xf] != 474711.0) {
        fStack_14 = (float)in_ECX[0xe];
        fStack_10 = (float)in_ECX[0xf];
        fStack_c = (float)in_ECX[0x10];
        fStack_64 = (float)puStack_8[0xc];
        fStack_60 = (float)puStack_8[0xd];
        fStack_5c = (float)puStack_8[0xe];
        fStack_20 = fStack_64 - fStack_14;
        fStack_1c = fStack_60 - fStack_10;
        fStack_18 = fStack_5c - fStack_c;
        dVar4 = fabs((double)fStack_1c);
        if (dVar4 < 4.0) {
          fStack_54 = fStack_1c * param_1;
          fStack_50 = fStack_18 * param_1;
          fStack_4c = fStack_20 * param_1 + fStack_14;
          fStack_48 = fStack_54 + fStack_10;
          fStack_44 = fStack_50 + fStack_c;
          uStack_34 = 0x3f800000;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          thunk_FUN_004a0cb6();
          thunk_FUN_004a0cb6();
          uStack_24 = 0x3f800000;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          thunk_FUN_004a2eb4(&uStack_40,auStack_74,param_1);
          thunk_FUN_0042aa27();
          thunk_FUN_0042af41();
          thunk_FUN_004a0e3a();
          fStack_84 = fStack_4c;
          fStack_80 = fStack_48;
          fStack_7c = fStack_44;
          puVar2 = puStack_8;
          puVar3 = auStack_f4;
          for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          thunk_FUN_004a6918();
          if (in_ECX[0x14] == 0) {
            (**(code **)(*in_ECX + 0x40))();
          }
          else {
            (**(code **)(*in_ECX + 0x74))();
          }
        }
      }
    }
    else {
      puStack_8 = (undefined4 *)(**(code **)(*in_ECX + 0x70))();
      iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x28))();
      if (iVar1 != 0) goto LAB_004a6bfa;
    }
    (**(code **)(*in_ECX + 0x78))();
    thunk_FUN_004a6b83();
    in_ECX = (int *)in_ECX[0x15];
  } while( true );
}


