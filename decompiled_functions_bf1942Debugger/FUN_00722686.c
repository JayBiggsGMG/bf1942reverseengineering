/*
 * Program: BF1942_r.exe
 * Function: FUN_00722686
 * Entry: 00722686
 * Naming: address-based
 */


void FUN_00722686(float param_1)

{
  float fVar1;
  float10 fVar2;
  undefined4 *puVar3;
  undefined2 extraout_var;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 local_68 [4];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((in_ECX[0xd] != 0) && (*(char *)((int)in_ECX + 9) != '\0')) &&
     ((int *)in_ECX[10] != (int *)0x0)) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)in_ECX[10] + 8))(&local_10,in_ECX[5],in_ECX[0xb]);
    local_28 = *puVar3;
    uStack_24 = puVar3[1];
    uStack_20 = puVar3[2];
    (**(code **)(*(int *)in_ECX[10] + 0xc))(&local_1c,in_ECX[5],in_ECX[0xb]);
    if ((char)in_ECX[3] == '\0') {
      fVar1 = param_1 * (float)in_ECX[4] * 100.0;
    }
    else {
      fVar1 = (float)in_ECX[4];
    }
    in_ECX[5] = (int)(fVar1 + (float)in_ECX[5]);
    fVar7 = (float10)(**(code **)(*(int *)in_ECX[10] + 4))();
    fVar2 = (float10)(float)in_ECX[5];
    if (fVar7 < fVar2) {
      if (*(char *)((int)in_ECX + 10) == '\0') {
        *(undefined1 *)((int)in_ECX + 9) = 0;
      }
      else {
        (**(code **)(*in_ECX + 0x3c))
                  (CONCAT31((int3)(CONCAT22(extraout_var,
                                            (ushort)(fVar7 < fVar2) << 8 |
                                            (ushort)(NAN(fVar7) || NAN(fVar2)) << 10 |
                                            (ushort)(fVar7 == fVar2) << 0xe) >> 8),
                            *(char *)((int)in_ECX + 10)));
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*(int *)in_ECX[0xd] + 0x38))();
      puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x3c))();
      puVar6 = local_68;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      thunk_FUN_0042be2c();
      local_48 = local_1c;
      local_10 = 0;
      local_c = 0x3f800000;
      uStack_44 = uStack_18;
      local_8 = 0;
      uStack_40 = uStack_14;
      local_58 = 0;
      uStack_54 = 0x3f800000;
      uStack_50 = 0;
      thunk_FUN_0042ae15(&local_58,&local_48);
      thunk_FUN_0042be2c();
      thunk_FUN_0042ae15(&local_48,local_68);
      thunk_FUN_0042be2c();
      local_38 = local_28;
      uStack_34 = uStack_24;
      uStack_30 = uStack_20;
      piVar4 = (int *)(**(code **)(*(int *)in_ECX[0xd] + 0x38))();
      (**(code **)(*piVar4 + 0x40))(local_68);
      param_1 = 1.0 / param_1;
      if (param_1 < (float)in_ECX[0xf]) {
        in_ECX[0xf] = (int)param_1;
      }
      if ((float)in_ECX[0xe] < param_1) {
        in_ECX[0xe] = (int)param_1;
      }
      if ((float)in_ECX[0x10] != 0.0) {
        param_1 = (param_1 + (float)in_ECX[0x10]) * 0.5;
      }
      in_ECX[0x10] = (int)param_1;
    }
  }
  return;
}


