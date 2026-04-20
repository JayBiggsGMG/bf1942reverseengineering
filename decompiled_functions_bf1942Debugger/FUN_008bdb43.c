/*
 * Program: BF1942_r.exe
 * Function: FUN_008bdb43
 * Entry: 008bdb43
 * Naming: address-based
 */


uint FUN_008bdb43(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_ECX;
  float10 fVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined1 local_9c [12];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  piVar1 = param_1;
  if ((*(int *)(in_ECX + 0x90) == 0) || (iVar7 = *(int *)(in_ECX + 0x94), iVar7 == 0)) {
    local_8 = in_ECX;
    uVar2 = (**(code **)(*param_1 + 0xcc))();
    uVar3 = FUN_007f13a4(uVar2);
    if (uVar3 != 0) {
      if (uVar3 == 0xffffffdc) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(uVar3 + 0x38);
      }
      if (iVar7 != 0) {
        if (uVar3 == 0xffffffdc) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = *(int **)(uVar3 + 0x34);
        }
        if (piVar4 != (int *)0x0) {
          iVar7 = *piVar4;
          uVar2 = (**(code **)(iVar7 + 0x10))();
          piVar4 = (int *)(**(code **)(iVar7 + 0x18))(uVar2);
          iVar7 = local_8;
          uVar3 = 0;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)FUN_007f13a4(*(undefined4 *)(local_8 + 8));
            uVar3 = 0;
            if (piVar5 != (int *)0x0) {
              uVar2 = (**(code **)(*param_1 + 0xd4))();
              uVar2 = FUN_00833ca3(uVar2);
              iVar6 = FUN_007f13a4(uVar2);
              if (iVar6 == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c,"botPrimInfo");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78,"AIBotActionPlan\\BAPConObjectValidAiming.cpp");
                FUN_006018db(3,local_78,0x6d,local_5c);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c);
              }
              if (iVar6 == -0x24) {
                param_1 = (int *)0x0;
              }
              else {
                param_1 = *(int **)(iVar6 + 0x2c);
              }
              local_8 = local_8 + 0x10;
              FUN_0088b125(*(undefined4 *)(piVar4[3] + 0x14));
              fVar9 = (float10)(**(code **)(*piVar4 + 0x40))();
              *(float *)(iVar7 + 0x1c) = (float)fVar9;
              local_1c = DAT_00d35248;
              fVar9 = (float10)(**(code **)(*piVar4 + 0x3c))();
              local_18 = (float)fVar9;
              fVar9 = (float10)(**(code **)(*local_1c + 0xe0))();
              *(float *)(iVar7 + 0x18) = (float)(fVar9 * (float10)local_18);
              iVar7 = (**(code **)(*piVar1 + 0x88))(*(undefined4 *)(iVar7 + 8));
              local_14 = 0;
              local_10 = 0;
              local_c = 0;
              if ((iVar7 == 0) || (*(char *)(iVar7 + 0x14) != '\0')) {
                puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x18))();
                local_10 = puVar8[1];
                local_14 = *puVar8;
                local_c = puVar8[2];
              }
              else {
                puVar8 = &local_14;
                iVar7 = iVar7 + 4;
                (**(code **)(*piVar5 + 0x24))(iVar7,puVar8);
                thunk_FUN_0046e39e(iVar7,puVar8);
              }
              uVar2 = (**(code **)(*piVar1 + 0xd4))();
              uVar2 = FUN_00833ca3(uVar2);
              iVar7 = FUN_007f13a4(uVar2);
              if (iVar7 == 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78,"primaryTarget");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c,"AIBotActionPlan\\BAPConObjectValidAiming.cpp");
                FUN_006018db(3,local_5c,0x81,local_78);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_5c);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78);
              }
              if (iVar7 == -0x24) {
                param_2 = (int *)0x0;
              }
              else {
                param_2 = *(int **)(iVar7 + 0x2c);
              }
              (**(code **)(*piVar4 + 0x34))();
              puVar8 = (undefined4 *)thunk_FUN_0046e4f4(&local_28,&local_14);
              local_84 = *puVar8;
              uStack_80 = puVar8[1];
              uStack_7c = puVar8[2];
              if (param_2 == (int *)0x0) {
                puVar8 = &local_14;
                local_14 = 0;
                local_10 = 0;
                local_c = 0;
              }
              else {
                puVar8 = (undefined4 *)(**(code **)(*param_2 + 0x10))();
              }
              if (param_1 == (int *)0x0) {
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
              }
              else {
                (**(code **)(*param_1 + 0x10))();
              }
              puVar8 = (undefined4 *)thunk_FUN_0046e4f4(local_9c,puVar8);
              local_90 = *puVar8;
              uStack_8c = puVar8[1];
              uStack_88 = puVar8[2];
              fVar9 = (float10)(**(code **)(*DAT_00d35240 + 4))();
              FUN_008c7803(&local_84,&local_90,(float)fVar9);
              local_34 = 0;
              uVar11 = 0;
              local_30 = 0;
              local_2c = 0;
              local_40 = 0;
              local_3c = 0;
              local_38 = 0;
              param_2 = (int *)CONCAT31(param_2._1_3_,*(undefined1 *)(piVar4[3] + 1));
              puVar8 = &local_40;
              puVar10 = &local_34;
              uVar2 = 0x3f000000;
              fVar9 = (float10)(**(code **)(*DAT_00d35240 + 4))(0x3f000000,param_2,puVar10,puVar8,0)
              ;
              uVar3 = FUN_008c7de0((float)(fVar9 + (float10)0.1),uVar2,param_2,puVar10,puVar8,uVar11
                                  );
              return uVar3;
            }
          }
        }
        return uVar3 & 0xffffff00;
      }
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    *param_2 = *(undefined4 *)(iVar7 + 8);
    param_2[1] = *(undefined4 *)(iVar7 + 0xc);
    param_2[2] = *(undefined4 *)(iVar7 + 0x10);
    uVar3 = CONCAT31((int3)((uint)*(int *)(in_ECX + 0x90) >> 8),
                     *(undefined1 *)(*(int *)(in_ECX + 0x90) + 8));
  }
  return uVar3;
}


