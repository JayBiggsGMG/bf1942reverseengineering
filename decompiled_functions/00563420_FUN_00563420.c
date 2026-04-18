// Function: FUN_00563420
// Address: 00563420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00563420(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  uint3 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 uStack_dc;
  float local_d8;
  float local_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  int local_b4;
  int iStack_b0;
  undefined4 local_ac;
  undefined4 auStack_a8 [4];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  float fStack_74;
  undefined4 uStack_70;
  float local_68;
  float local_64;
  float local_60;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [28];
  undefined4 auStack_40 [16];
  
  uVar6 = (uint3)uStack_dc;
  uStack_dc = (float)(uint)(uint3)uStack_dc;
  if (param_1[0x14] != 0) {
    return;
  }
  iVar7 = FUN_00612460();
  if (iVar7 == 0) {
    return;
  }
  local_68 = *param_3;
  local_64 = param_3[1];
  local_60 = param_3[2];
  local_ac = *(undefined4 *)(param_2 + 0xe4);
  iVar7 = param_1[0x13];
  if ((*(uint *)(param_2 + 0xe0) & 0x200) == 0) {
    local_d4 = 0.0;
  }
  else {
    local_d4 = *(float *)(param_2 + 0x24);
  }
  if (ABS(local_d4) < (float)_DAT_008eaf38) {
    local_d4 = 0.0;
  }
  local_b4 = iVar7;
  if (param_1[0xfe] == 0) {
    if ((int *)param_1[0x19] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x19] + 0x34))(4);
    }
    goto LAB_00563adf;
  }
  if ((*(uint *)(param_2 + 0xe0) & 8) == 0) {
    local_d8 = 0.0;
  }
  else {
    local_d8 = *(float *)(param_2 + 0xc);
  }
  if (ABS(local_d8) < (float)_DAT_008eaf38) {
    local_d8 = 0.0;
  }
  iStack_b0 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
  if (iStack_b0 == 0) {
    if (0 < param_1[0xfd]) {
      param_1[0xfd] = 0;
      param_1[0xfe] = 0;
    }
  }
  else if (param_1[0xfd] < 1) {
    iVar9 = FUN_007eb7e0();
    if (iVar9 == *(int *)(iVar7 + 0x288)) {
      uStack_dc = (float)CONCAT13(1,uVar6);
    }
    if (local_d4 != _DAT_008c41ac) {
      uStack_dc = (float)CONCAT13(1,(uint3)uStack_dc);
    }
  }
  else {
    if (_DAT_008c41ac < local_d8) {
      iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
      fStack_c4 = *(float *)(iVar7 + 0x20);
      fStack_c0 = *(float *)(iVar7 + 0x24);
      fStack_bc = *(float *)(iVar7 + 0x28);
      fStack_b8 = fStack_c4 * *param_3 + fStack_bc * param_3[2] + fStack_c0 * param_3[1];
      iVar7 = (**(code **)(*param_1 + 0x3c))();
      uVar2 = *(undefined4 *)(iVar7 + 0x30);
      fStack_cc = *(float *)(iVar7 + 0x34);
      uVar3 = *(undefined4 *)(iVar7 + 0x38);
      iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
      fStack_c4 = *(float *)(iVar7 + 0x30);
      fStack_c0 = *(float *)(iVar7 + 0x34);
      fStack_bc = *(float *)(iVar7 + 0x38);
      fVar12 = (float10)(**(code **)(*DAT_009a9458 + 0x5c))(uVar2,uVar3);
      if ((fVar12 - (float10)fStack_cc < (float10)_DAT_008fb464) &&
         (((fStack_cc < fStack_c0 && (_DAT_008d6290 < fStack_b8)) ||
          ((fStack_c0 < fStack_cc && (fStack_b8 < _DAT_008fb460)))))) {
        param_1[0xfd] = 0;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_5c,"Lb_ClimbLadder1");
        FUN_004f7230(0,abStack_5c,1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_5c,"Ub_ClimbLadder1");
        FUN_004f7230(1,abStack_5c,1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
        param_1[0xad] = 0;
        param_1[0xaf] = 0;
        if ((int *)param_1[0x19] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x19] + 0x30))(4);
        }
        if (fStack_b8 < (float)_DAT_008fb448) {
          puVar8 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
          puVar11 = auStack_a8;
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar11 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar11 = puVar11 + 1;
          }
          fStack_cc = fStack_74 - _DAT_008d5a38;
          uStack_d0 = uStack_78;
          uStack_c8 = uStack_70;
          fStack_74 = fStack_cc;
          puVar8 = (undefined4 *)FUN_00562ed0(param_1 + 0xff,param_1[0xfe]);
          uStack_78 = *puVar8;
          fStack_74 = (float)puVar8[1];
          uStack_70 = puVar8[2];
          iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
          uStack_88 = *(undefined4 *)(iVar7 + 0x20);
          uStack_84 = *(undefined4 *)(iVar7 + 0x24);
          uStack_80 = *(undefined4 *)(iVar7 + 0x28);
          iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
          uStack_98 = *(undefined4 *)(iVar7 + 0x10);
          uStack_94 = *(undefined4 *)(iVar7 + 0x14);
          uStack_90 = *(undefined4 *)(iVar7 + 0x18);
          puVar8 = (undefined4 *)(**(code **)(*(int *)param_1[0xfe] + 0x3c))();
          auStack_a8[0] = *puVar8;
          auStack_a8[1] = puVar8[1];
          auStack_a8[2] = puVar8[2];
          (**(code **)(*param_1 + 0x40))(auStack_a8);
        }
      }
    }
    if (0 < param_1[0xfd]) {
      param_1[0xfe] = 0;
    }
  }
  if ((param_1[0xfe] != 0) && (param_1[0xfd] == 0)) {
    puVar8 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar11 = auStack_a8;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    }
    uStack_d0 = uStack_78;
    fStack_cc = fStack_74;
    uStack_c8 = uStack_70;
    puVar8 = (undefined4 *)FUN_00562ed0(param_1 + 0xff,param_1[0xfe]);
    uStack_78 = *puVar8;
    fStack_74 = (float)puVar8[1];
    uStack_70 = puVar8[2];
    iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
    uStack_88 = *(undefined4 *)(iVar7 + 0x20);
    uStack_84 = *(undefined4 *)(iVar7 + 0x24);
    uStack_80 = *(undefined4 *)(iVar7 + 0x28);
    iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
    uStack_98 = *(undefined4 *)(iVar7 + 0x10);
    uStack_94 = *(undefined4 *)(iVar7 + 0x14);
    uStack_90 = *(undefined4 *)(iVar7 + 0x18);
    puVar8 = (undefined4 *)(**(code **)(*(int *)param_1[0xfe] + 0x3c))();
    auStack_a8[0] = *puVar8;
    auStack_a8[1] = puVar8[1];
    auStack_a8[2] = puVar8[2];
    (**(code **)(*param_1 + 0x40))(auStack_a8);
    if (uStack_dc != _DAT_008c41ac) {
      if ((float)param_1[0xac] < _DAT_008c41ac) {
        uStack_dc = -1.0;
      }
      if (_DAT_008c41ac < (float)param_1[0xac]) {
        uStack_dc = 1.0;
      }
    }
    iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
    fVar1 = *(float *)(iVar7 + 0x18);
    fVar4 = *(float *)(iVar7 + 0x10);
    param_3[1] = *(float *)(iVar7 + 0x14);
    *param_3 = fVar4;
    param_3[2] = fVar1;
    if (iStack_b0 != 0) {
      piVar5 = *(int **)(param_1[0xfe] + 0x5c);
      if ((piVar5 != (int *)0x0) && (param_1[0xfe] != 0)) {
        iVar9 = (**(code **)(*piVar5 + 0x1c))();
        iStack_b0 = (**(code **)(*piVar5 + 0x1c))();
        puVar8 = (undefined4 *)(**(code **)(*(int *)param_1[0xfe] + 0x3c))();
        iVar7 = *param_1;
        puVar11 = auStack_40;
        for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar11 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        }
        iVar7 = (**(code **)(iVar7 + 0x3c))();
        fStack_c4 = *(float *)(iVar7 + 0x30);
        fStack_c0 = *(float *)(iVar7 + 0x34);
        fStack_bc = *(float *)(iVar7 + 0x38);
        FUN_00542290();
        fStack_cc = 0.0;
        iVar7 = (**(code **)(*(int *)param_1[0xfe] + 0x3c))();
        FUN_004883d0(iVar7 + 0x30);
        FUN_00440670(&fStack_c4,&uStack_d0);
        if ((*(float *)(iStack_b0 + 4) + _DAT_008fb444 <= fStack_cc) || (_DAT_008c41ac <= local_d8))
        {
          if (*(float *)(iVar9 + 0x10) - _DAT_008d6290 < fStack_cc) {
            iVar7 = FUN_007eb7e0();
            if (((_DAT_008c41ac < local_d8) &&
                (iVar9 = FUN_007eb7e0(), iVar9 != *(int *)(local_b4 + 0x28c))) &&
               (iVar9 != *(int *)(local_b4 + 0x288))) {
              uStack_dc = 2.3509887e-38;
            }
            if ((iVar7 == *(int *)(local_b4 + 0x28c)) || (iVar7 == *(int *)(local_b4 + 0x290))) {
              local_d8 = 1.0;
              goto LAB_00563a8c;
            }
          }
        }
        else {
          uStack_dc = 2.3509887e-38;
        }
      }
      if (local_d8 < _DAT_008c41ac) {
        iVar7 = (**(code **)(*param_1 + 0x3c))();
        fStack_cc = *(float *)(iVar7 + 0x34);
        fVar12 = (float10)(**(code **)(*DAT_009a9458 + 0x5c))
                                    (*(undefined4 *)(iVar7 + 0x30),*(undefined4 *)(iVar7 + 0x38));
        if ((float10)_DAT_008c4220 < fVar12 - (float10)fStack_cc) {
          uStack_dc = 2.3509887e-38;
        }
      }
    }
LAB_00563a8c:
    if ((*(uint *)(param_2 + 0xe0) & 8) != 0) {
      *(float *)(param_2 + 0xc) = local_d8;
    }
  }
  if (uStack_dc._3_1_ != '\0') {
    FUN_005631a0();
    *param_3 = local_68;
    param_3[1] = local_64;
    local_d4 = 0.0;
    param_3[2] = local_60;
  }
LAB_00563adf:
  if ((*(uint *)(param_2 + 0xe0) & 0x200) != 0) {
    *(float *)(param_2 + 0x24) = local_d4;
  }
  param_1[0xfd] = 0;
  return;
}


