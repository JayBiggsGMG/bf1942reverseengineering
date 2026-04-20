/*
 * Program: BF1942_r.exe
 * Function: FUN_00849227
 * Entry: 00849227
 * Naming: address-based
 */


void FUN_00849227(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  float *pfVar7;
  float10 fVar8;
  char *pcVar9;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var10;
  char *pcVar11;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var12;
  char *pcVar13;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var14;
  char *pcVar15;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var16;
  char *pcVar17;
  char *pcVar18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_108 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ec [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  float local_60;
  float local_50;
  float local_48;
  float local_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float fStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  iVar1 = (**(code **)(*param_1 + 8))(0xc378);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(0xc4c5);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*param_1 + 8))(0xc4c5);
      local_1c = (**(code **)(*piVar2 + 0x58))();
      piVar2 = *(int **)(local_1c + 4);
      local_14 = piVar2;
      if (piVar2 != *(int **)(local_1c + 8)) {
        do {
          local_14 = piVar2;
          piVar3 = (int *)(**(code **)(*(int *)*piVar2 + 0x24))(&DAT_00986f74,&DAT_00986f74);
          if ((piVar3 != (int *)0x0) &&
             (local_c = (**(code **)(*piVar3 + 0x44))(), *(char *)(local_c + 2) == '\0')) {
            piVar3 = *(int **)(*piVar2 + 0x4c);
            iVar1 = (**(code **)(*piVar3 + 0xc))();
            if ((iVar1 == 0x9494) || (iVar1 = (**(code **)(*piVar3 + 0xc))(), iVar1 == 0x9497)) {
              local_10 = (int *)(**(code **)(*(int *)*piVar2 + 0xe8))();
            }
            else {
              iVar1 = (**(code **)(*piVar3 + 0xc))();
              if (iVar1 == 0x9499) {
                local_10 = (int *)(**(code **)(*(int *)*piVar2 + 0xe4))();
              }
            }
            piVar2 = (int *)(**(code **)(*local_10 + 0x28))(0x9495);
            if (piVar2 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ec,"projectileTemplate");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d0,"AIKnowledge\\AITemplateArmament.cpp");
              local_8 = FUN_006018db(3,local_d0,0x90,local_ec);
              pcVar18 = "\'";
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*local_10 + 0x14))();
              pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (local_8 + 0x40),
                                       "Projectile template not of expected type \'");
              pbVar5 = std::operator<<(pbVar5,pbVar4);
              std::operator<<(pbVar5,pcVar18);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_d0);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_ec);
            }
            local_8 = FUN_00921ea8();
            *(float *)(local_c + 0x20) = (float)local_8;
            piVar2 = (int *)(**(code **)(*piVar2 + 0x2c))();
            local_30 = 0;
            local_28 = 0;
            local_2c = 0x4b989680;
            local_24 = piVar2;
            (**(code **)(*piVar2 + 0x38))(&local_30);
            local_18 = (int *)(**(code **)(*DAT_00d35248 + 0xec))(piVar2);
            if (local_18 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_108,"pGeometry != 0");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7c,"AIKnowledge\\AITemplateArmament.cpp");
              piVar2 = (int *)piVar2[0x13];
              local_8 = FUN_006018db(3,local_7c,0x9f,local_108);
              pcVar17 = "Don\'t come buggering me about it.";
              pcVar15 = "and/or made headless changes in .con-files without respecting the AI,";
              pcVar13 = " an AI problem. It is you who has buggered up the freaking collision mesh,"
              ;
              pcVar11 = "This is NOT, I repeat NOT,";
              pcVar9 = ".";
              p_Var10 = endl_exref;
              p_Var12 = endl_exref;
              p_Var14 = endl_exref;
              p_Var16 = endl_exref;
              pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar3 + 0x14))();
              pcVar18 = " defined in FireArms ";
              pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(**(code **)(*piVar2 + 0x14))();
              pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                       (local_8 + 0x40),"No valid geometry found for projectile: ");
              pbVar5 = std::operator<<(pbVar5,pbVar6);
              pbVar5 = std::operator<<(pbVar5,pcVar18);
              pbVar5 = std::operator<<(pbVar5,pbVar4);
              pbVar5 = std::operator<<(pbVar5,pcVar9);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,p_Var10);
              pbVar5 = std::operator<<(pbVar5,pcVar11);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,p_Var12);
              pbVar5 = std::operator<<(pbVar5,pcVar13);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,p_Var14);
              pbVar5 = std::operator<<(pbVar5,pcVar15);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,p_Var16);
              std::operator<<(pbVar5,pcVar17);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_7c);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_108);
            }
            pfVar7 = (float *)(**(code **)(*local_18 + 0x1c))();
            piVar2 = local_24;
            local_3c = *pfVar7;
            local_38 = pfVar7[1];
            fStack_34 = pfVar7[2];
            local_48 = pfVar7[3];
            local_44 = pfVar7[4];
            fStack_40 = pfVar7[5];
            local_60 = local_48 - local_3c;
            local_50 = local_44 - local_38;
            piVar3 = (int *)(**(code **)(*local_24 + 0x24))(0xc422,0xc422);
            if (piVar3 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b4,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98,"AIKnowledge\\AITemplateArmament.cpp");
              iVar1 = FUN_006018db(0,local_98,0xab,local_b4);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                              "No mobile physics!");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b4);
              fVar8 = (float10)0;
            }
            else {
              fVar8 = (float10)(**(code **)(*piVar3 + 0x98))();
              fVar8 = fVar8 * (float10)local_50 * (float10)local_60;
            }
            *(float *)(local_c + 0x14) = (float)fVar8;
            (**(code **)(*piVar2 + 0x14))();
            piVar2 = local_14;
          }
          piVar2 = piVar2 + 1;
          local_14 = piVar2;
        } while (piVar2 != *(int **)(local_1c + 8));
      }
    }
    for (iVar1 = (**(code **)(*param_1 + 0x78))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54)) {
      FUN_00849227(iVar1);
    }
  }
  return;
}


