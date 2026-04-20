/*
 * Program: BF1942_r.exe
 * Function: FUN_0090fbd9
 * Entry: 0090fbd9
 * Naming: address-based
 */


void FUN_0090fbd9(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  undefined1 local_30 [12];
  float local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  float local_10;
  uint local_c;
  int local_8;
  
  if (DAT_00d3af7c != 0) {
    FUN_0090f4bc(0,0);
    for (piVar6 = DAT_00d3aff4; piVar6 != DAT_00d3aff8; piVar6 = piVar6 + 1) {
      iVar2 = *piVar6;
      if (iVar2 != 0) {
        FUN_00915305();
        thunk_FUN_00494f3a(iVar2);
      }
    }
    FUN_0090f8ef();
    if (DAT_00d3af80 != 0) {
      thunk_FUN_00491416(local_30);
      local_14 = FUN_00921ea8();
      thunk_FUN_0049144e(local_30);
      local_20 = FUN_00921ea8();
      local_10 = 0.0;
      if (DAT_00d3af80 < 0x12) {
        pfVar1 = (float *)thunk_FUN_00491486(local_30);
        local_10 = *pfVar1;
      }
      else if (DAT_00d3af80 < 0x1a) {
        iVar2 = thunk_FUN_00491486(local_30);
        local_10 = *(float *)(iVar2 + 4);
      }
      else if (DAT_00d3af80 < 0x22) {
        iVar2 = thunk_FUN_00491486(local_30);
        local_10 = *(float *)(iVar2 + 8);
      }
      local_24 = (float)local_20;
      local_1c = (float)local_14;
      iVar2 = FUN_00921ea8();
      DAT_00d3af84 = iVar2 + DAT_00d3af80;
      local_c = 0;
      piVar6 = DAT_00d3aff4;
      if (DAT_00d3af84 != 0) {
        local_18 = -local_14;
        do {
          if ((int)local_c < local_14) {
            uVar8 = 2;
            if ((float)(int)local_c < local_1c * local_10) {
              uVar8 = 10;
            }
LAB_0090fd56:
            iVar2 = thunk_FUN_00494e6c(0x14);
            if (iVar2 == 0) goto LAB_0090fd7f;
LAB_0090fd73:
            local_8 = FUN_00914d36(uVar8);
          }
          else {
            if ((int)local_c < local_20 + local_14) {
              uVar8 = 4;
              if ((float)local_18 < local_24 * local_10) {
                uVar8 = 0xc;
              }
              goto LAB_0090fd56;
            }
            iVar2 = thunk_FUN_00494e6c(0x14);
            if (iVar2 != 0) {
              uVar8 = 1;
              goto LAB_0090fd73;
            }
LAB_0090fd7f:
            local_8 = 0;
          }
          if (*(int *)(local_8 + 0xc) == 0) {
            FUN_00915305();
            thunk_FUN_00494f3a(local_8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_68,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"BFSoundEngine\\VoiceManager.cpp");
            iVar2 = FUN_006018db(0,local_4c,0xd9,local_68);
            pcVar9 = " voices.";
            uVar7 = local_c;
            pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar2 + 0x40),"Could only preallocate ");
            pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar5,uVar7);
            std::operator<<(pbVar5,pcVar9);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
            DAT_00d3af84 = local_c;
            piVar6 = DAT_00d3aff4;
            break;
          }
          FUN_0090f9b4(&local_8);
          iVar2 = local_8;
          iVar3 = (**(code **)(**(int **)(local_8 + 0xc) + 0x3c))
                            (*(int **)(local_8 + 0xc),0xffffd8f0);
          if (iVar3 < 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_84,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_a0,"BFSoundEngine\\VoiceManager.cpp");
            local_8 = FUN_006018db(0,local_a0,0xe1,local_84);
            uVar8 = (**(code **)(**(int **)(iVar2 + 0xc) + 0x3c))(*(int **)(iVar2 + 0xc),0xffffd8f0)
            ;
            uVar8 = FUN_004b299a(uVar8);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_bc,uVar8);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                            pbVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_bc);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_84);
          }
          iVar3 = (**(code **)(**(int **)(iVar2 + 0xc) + 0x30))(*(int **)(iVar2 + 0xc),0,0,1);
          if (iVar3 < 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_4c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_68,"BFSoundEngine\\VoiceManager.cpp");
            local_8 = FUN_006018db(0,local_68,0xe2,local_4c);
            uVar8 = (**(code **)(**(int **)(iVar2 + 0xc) + 0x30))(*(int **)(iVar2 + 0xc),0,0,1);
            uVar8 = FUN_004b299a(uVar8);
            pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_d8,uVar8);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                            pbVar4);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_d8);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          }
          local_c = local_c + 1;
          local_18 = local_18 + 1;
          piVar6 = DAT_00d3aff4;
        } while (local_c < DAT_00d3af84);
      }
      for (; piVar6 != DAT_00d3aff8; piVar6 = piVar6 + 1) {
        FUN_0090f393(DAT_00d3b004,piVar6);
      }
    }
  }
  return;
}


