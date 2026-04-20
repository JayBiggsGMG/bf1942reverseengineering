/*
 * Program: BF1942_r.exe
 * Function: FUN_005dd98e
 * Entry: 005dd98e
 * Naming: address-based
 */


void FUN_005dd98e(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  double dVar9;
  undefined4 local_dc [16];
  float local_9c;
  float fStack_98;
  float fStack_94;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  undefined4 local_74 [4];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_44;
  float local_40;
  undefined4 uStack_3c;
  int local_34;
  int local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  local_5 = '\0';
  if (in_ECX[0x14] != 0) {
    return;
  }
  iVar4 = FUN_006ae1e5();
  if (iVar4 == 0) {
    return;
  }
  local_34 = in_ECX[0x13];
  local_9c = *param_2;
  fStack_98 = param_2[1];
  fStack_94 = param_2[2];
  fVar8 = (float10)thunk_FUN_00477ab1();
  local_1c = (float)fVar8;
  dVar9 = fabs((double)fVar8);
  if (dVar9 < 0.0010000000474974513) {
    local_1c = 0.0;
  }
  if (in_ECX[0xfe] == 0) {
    if ((int *)in_ECX[0x19] == (int *)0x0) goto LAB_005ddf46;
    (**(code **)(*(int *)in_ECX[0x19] + 0x34))();
  }
  else {
    fVar8 = (float10)thunk_FUN_00477ab1();
    local_c = (float)fVar8;
    dVar9 = fabs((double)fVar8);
    if (dVar9 < 0.0010000000474974513) {
      local_c = 0.0;
    }
    local_30 = (**(code **)(*DAT_00c06104 + 8))();
    if (local_30 == 0) {
      if (0 < in_ECX[0xfd]) {
        in_ECX[0xfd] = 0;
LAB_005ddc86:
        in_ECX[0xfe] = 0;
      }
    }
    else if (in_ECX[0xfd] < 1) {
      iVar4 = FUN_006ae542();
      if (iVar4 == *(int *)(local_34 + 0x288)) {
        local_5 = '\x01';
      }
      if (local_1c != 0.0) {
        local_5 = '\x01';
      }
    }
    else {
      if (0.0 < local_c) {
        iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
        local_18 = *(float *)(iVar4 + 0x20);
        local_14 = *(float *)(iVar4 + 0x24);
        local_10 = *(float *)(iVar4 + 0x28);
        local_20 = local_18 * *param_2 + local_14 * param_2[1] + local_10 * param_2[2];
        iVar4 = (**(code **)(*in_ECX + 0x3c))();
        local_18 = *(float *)(iVar4 + 0x30);
        local_14 = *(float *)(iVar4 + 0x34);
        local_10 = *(float *)(iVar4 + 0x38);
        iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
        local_2c = *(undefined4 *)(iVar4 + 0x30);
        local_28 = *(float *)(iVar4 + 0x34);
        local_24 = *(undefined4 *)(iVar4 + 0x38);
        fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))();
        if ((fVar8 - (float10)local_14 < (float10)0.48) &&
           (((local_14 < local_28 && (0.8 < local_20)) ||
            ((local_28 < local_14 && (local_20 < -0.8)))))) {
          in_ECX[0xfd] = 0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_90,"Lb_ClimbLadder1");
          FUN_0056a9c7(0,local_90,1);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_90,"Ub_ClimbLadder1");
          FUN_0056a9c7(1,local_90,1);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
          in_ECX[0xad] = 0;
          in_ECX[0xaf] = 0;
          if ((int *)in_ECX[0x19] != (int *)0x0) {
            (**(code **)(*(int *)in_ECX[0x19] + 0x30))();
          }
          if (local_20 < -0.8) {
            puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
            iVar4 = in_ECX[0xfe];
            puVar7 = local_74;
            for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar7 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar7 = puVar7 + 1;
            }
            local_40 = local_40 - 2.0;
            local_2c = local_44;
            local_24 = uStack_3c;
            local_28 = local_40;
            puVar5 = (undefined4 *)FUN_005dd595(in_ECX + 0xff,iVar4);
            local_44 = *puVar5;
            local_40 = (float)puVar5[1];
            uStack_3c = puVar5[2];
            iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
            local_54 = *(undefined4 *)(iVar4 + 0x20);
            uStack_50 = *(undefined4 *)(iVar4 + 0x24);
            uStack_4c = *(undefined4 *)(iVar4 + 0x28);
            iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
            local_64 = *(undefined4 *)(iVar4 + 0x10);
            uStack_60 = *(undefined4 *)(iVar4 + 0x14);
            uStack_5c = *(undefined4 *)(iVar4 + 0x18);
            puVar5 = (undefined4 *)(**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
            local_74[0] = *puVar5;
            local_74[1] = puVar5[1];
            local_74[2] = puVar5[2];
            (**(code **)(*in_ECX + 0x40))();
          }
        }
      }
      if (0 < in_ECX[0xfd]) goto LAB_005ddc86;
    }
    if ((in_ECX[0xfe] != 0) && (in_ECX[0xfd] == 0)) {
      puVar5 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
      iVar4 = in_ECX[0xfe];
      puVar7 = local_74;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      local_2c = local_44;
      local_28 = local_40;
      local_24 = uStack_3c;
      puVar5 = (undefined4 *)FUN_005dd595(in_ECX + 0xff,iVar4);
      local_44 = *puVar5;
      local_40 = (float)puVar5[1];
      uStack_3c = puVar5[2];
      iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
      local_54 = *(undefined4 *)(iVar4 + 0x20);
      uStack_50 = *(undefined4 *)(iVar4 + 0x24);
      uStack_4c = *(undefined4 *)(iVar4 + 0x28);
      iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
      local_64 = *(undefined4 *)(iVar4 + 0x10);
      uStack_60 = *(undefined4 *)(iVar4 + 0x14);
      uStack_5c = *(undefined4 *)(iVar4 + 0x18);
      puVar5 = (undefined4 *)(**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
      local_74[0] = *puVar5;
      local_74[1] = puVar5[1];
      local_74[2] = puVar5[2];
      (**(code **)(*in_ECX + 0x40))();
      if (local_c != 0.0) {
        if ((float)in_ECX[0xac] < 0.0) {
          local_c = -1.0;
        }
        if (0.0 < (float)in_ECX[0xac]) {
          local_c = 1.0;
        }
      }
      iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
      fVar1 = *(float *)(iVar4 + 0x18);
      fVar2 = *(float *)(iVar4 + 0x10);
      param_2[1] = *(float *)(iVar4 + 0x14);
      *param_2 = fVar2;
      param_2[2] = fVar1;
      if (local_30 != 0) {
        piVar3 = *(int **)(in_ECX[0xfe] + 0x5c);
        if ((piVar3 != (int *)0x0) && (in_ECX[0xfe] != 0)) {
          iVar4 = (**(code **)(*piVar3 + 0x1c))();
          local_20 = (float)(iVar4 + 0xc);
          local_30 = (**(code **)(*piVar3 + 0x1c))();
          puVar5 = (undefined4 *)(**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
          iVar4 = *in_ECX;
          puVar7 = local_dc;
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          iVar4 = (**(code **)(iVar4 + 0x3c))();
          local_18 = *(float *)(iVar4 + 0x30);
          local_14 = *(float *)(iVar4 + 0x34);
          local_10 = *(float *)(iVar4 + 0x38);
          FUN_005b9588();
          local_28 = 0.0;
          iVar4 = (**(code **)(*(int *)in_ECX[0xfe] + 0x3c))();
          local_18 = local_18 - *(float *)(iVar4 + 0x30);
          local_14 = local_14 - *(float *)(iVar4 + 0x34);
          local_10 = local_10 - *(float *)(iVar4 + 0x38);
          thunk_FUN_0046e40e(&local_18,&local_2c);
          if ((*(float *)(local_30 + 4) + 1.6 <= local_28) || (0.0 <= local_c)) {
            if (*(float *)((int)local_20 + 4) - 0.8 < local_28) {
              iVar4 = FUN_006ae542();
              if (((0.0 < local_c) && (iVar6 = FUN_006ae542(), iVar6 != *(int *)(local_34 + 0x28c)))
                 && (iVar6 != *(int *)(local_34 + 0x288))) {
                local_5 = '\x01';
              }
              if ((iVar4 == *(int *)(local_34 + 0x28c)) || (iVar4 == *(int *)(local_34 + 0x290))) {
                local_c = 1.0;
              }
            }
          }
          else {
            local_5 = '\x01';
          }
        }
        if (local_c < 0.0) {
          iVar4 = (**(code **)(*in_ECX + 0x3c))();
          local_2c = *(undefined4 *)(iVar4 + 0x30);
          local_28 = *(float *)(iVar4 + 0x34);
          local_24 = *(undefined4 *)(iVar4 + 0x38);
          fVar8 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_2c,local_24);
          if ((float10)0.5 < fVar8 - (float10)local_28) {
            local_5 = '\x01';
          }
        }
      }
      thunk_FUN_00422159(3,local_c);
    }
  }
  if (local_5 != '\0') {
    FUN_005dd7b0();
    local_1c = 0.0;
    *param_2 = local_9c;
    param_2[1] = fStack_98;
    param_2[2] = fStack_94;
  }
LAB_005ddf46:
  thunk_FUN_00422159(9,local_1c);
  in_ECX[0xfd] = 0;
  return;
}


