/*
 * Program: BF1942_r.exe
 * Function: FUN_004a6b83
 * Entry: 004a6b83
 * Naming: address-based
 */


void FUN_004a6b83(float param_1)

{
  int iVar1;
  int *in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  undefined4 local_f4 [28];
  float local_84;
  float fStack_80;
  float fStack_7c;
  undefined1 local_74 [16];
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  undefined4 *local_8;
  
  do {
    if ((in_ECX == (int *)0x0) ||
       ((((iVar1 = (**(code **)(*in_ECX + 0x78))(), iVar1 == 0 && (in_ECX[0x15] == 0)) &&
         (in_ECX[0x17] == 0)) &&
        ((iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(), iVar1 != 0x9472 && (iVar1 != 0x948b))
        )))) {
      return;
    }
    if (in_ECX[0x14] == 0) {
      local_8 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
LAB_004a6bfa:
      if ((float)in_ECX[0xf] != 474711.0) {
        local_14 = (float)in_ECX[0xe];
        local_10 = (float)in_ECX[0xf];
        local_c = (float)in_ECX[0x10];
        local_64 = (float)local_8[0xc];
        local_60 = (float)local_8[0xd];
        local_5c = (float)local_8[0xe];
        local_20 = local_64 - local_14;
        local_1c = local_60 - local_10;
        local_18 = local_5c - local_c;
        dVar4 = fabs((double)local_1c);
        if (dVar4 < 4.0) {
          local_54 = local_1c * param_1;
          local_50 = local_18 * param_1;
          local_4c = local_20 * param_1 + local_14;
          local_48 = local_54 + local_10;
          local_44 = local_50 + local_c;
          local_34 = 0x3f800000;
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          thunk_FUN_004a0cb6();
          thunk_FUN_004a0cb6();
          local_24 = 0x3f800000;
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          thunk_FUN_004a2eb4(&local_40,local_74,param_1);
          thunk_FUN_0042aa27();
          thunk_FUN_0042af41();
          thunk_FUN_004a0e3a();
          local_84 = local_4c;
          fStack_80 = local_48;
          fStack_7c = local_44;
          puVar2 = local_8;
          puVar3 = local_f4;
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
      local_8 = (undefined4 *)(**(code **)(*in_ECX + 0x70))();
      iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0x28))();
      if (iVar1 != 0) goto LAB_004a6bfa;
    }
    (**(code **)(*in_ECX + 0x78))();
    thunk_FUN_004a6b83();
    in_ECX = (int *)in_ECX[0x15];
  } while( true );
}


