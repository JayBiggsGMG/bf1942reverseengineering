/*
 * Program: BF1942_r.exe
 * Function: FUN_006b9764
 * Entry: 006b9764
 * Naming: address-based
 */


void FUN_006b9764(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *in_ECX;
  char in_DL;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f4 [28];
  undefined4 local_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float local_bc;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  int local_7c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [16];
  int local_4c;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  char local_8;
  
  local_8 = in_DL;
  if (in_ECX == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_78,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
    iVar2 = FUN_006018db(0,local_78,0x137,local_5c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Quick reload failed: no active objecttemplate");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    pbVar3 = local_5c;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_5c,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
    iVar2 = FUN_006018db(0,local_5c,0x133,local_78);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*in_ECX + 0x14))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Quick reload: ");
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    pbVar3 = local_78;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
  if (in_ECX == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_78,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
    iVar2 = FUN_006018db(0,local_78,0x13c,local_5c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Failed reload");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    pbVar3 = local_5c;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b4);
    cVar1 = FUN_006b8f6c();
    if (cVar1 != '\0') {
      FUN_004db647(0);
      local_7c = (**(code **)(*DAT_00c285d4 + 0x28))();
      local_c = **(int **)(local_7c + 4);
      if ((int *)local_c != *(int **)(local_7c + 4)) {
        do {
          local_10 = *(int **)(local_c + 0x10);
          if ((int *)local_10[0x13] == in_ECX) {
            puVar5 = (undefined4 *)(**(code **)(*local_10 + 0x34))();
            local_28 = *puVar5;
            local_24 = (float)puVar5[1];
            local_20 = puVar5[2];
            iVar2 = (**(code **)(*in_ECX + 0x28))(0x947e);
            if (iVar2 != 0) {
              if ((local_8 == '\0') && ((*(byte *)(iVar2 + 0xf8) & 1) != 0)) {
                local_40 = 0;
                local_18 = 0xc4fa0000;
                local_3c = 0.0;
                local_bc = local_24;
                local_38 = 0;
                local_34 = local_28;
                local_1c = 0;
                local_14 = 0;
                local_cc = 0;
                fStack_d4 = local_24 + 1000.0;
                uStack_c8 = 0xc4fa0000;
                uStack_c4 = 0;
                local_2c = local_20;
                local_d8 = local_28;
                uStack_d0 = local_20;
                local_30 = fStack_d4;
                cVar1 = FUN_007350a5(&local_40);
                if (cVar1 != '\0') {
                  local_24 = local_3c + 4.0;
                  local_28 = local_40;
                  local_20 = local_38;
                }
              }
              FUN_005174fd(&local_28);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
              iVar2 = FUN_006018db(0,local_78,0x165,local_98);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              "Deleted object");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98);
              (**(code **)(*DAT_00c06104 + 0x54))(local_10);
            }
          }
          thunk_FUN_0042936f();
        } while (local_c != *(int *)(local_7c + 4));
      }
      (**(code **)(*DAT_00c285d4 + 0x60))();
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*in_ECX + 0x14))();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4,pbVar3);
      FUN_006b86e5();
      (**(code **)(*DAT_00c285d8 + 0x48))(0);
      (**(code **)(*DAT_00c285d8 + 0x34))();
      FUN_006b952c();
      piVar6 = (int *)(**(code **)(*DAT_00c285d8 + 0x2c))(local_f4);
      if (piVar6 != (int *)0x0) {
        local_10 = (int *)0x0;
        iVar2 = FUN_0050d506();
        if (iVar2 != 0) {
          local_34 = 0;
          local_c = local_4c;
          local_30 = 0.0;
          local_2c = 0;
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          do {
            piVar7 = (int *)(**(code **)(*DAT_00c06104 + 0x48))
                                      (piVar6,local_1c,local_18,local_14,local_34,local_30,local_2c)
            ;
            if (piVar7 == (int *)0x0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78,"");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98,"Engine\\ToolObjectAssembler\\AssemblyRoutines.cpp");
              iVar2 = FUN_006018db(0,local_98,0x192,local_78);
              std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                              "Couldn\'t create replacement");
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_98);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78);
            }
            else {
              (**(code **)(*piVar7 + 0x38))(local_c);
              iVar2 = (**(code **)(*piVar6 + 0x28))(0x947e);
              if (iVar2 != 0) {
                if ((local_8 == '\0') && ((*(byte *)(iVar2 + 0xf8) & 1) != 0)) {
                  thunk_FUN_0042029c();
                  FUN_005214ac();
                }
                (**(code **)(*DAT_00c285d8 + 0x48))(piVar7[0x13]);
              }
            }
            local_10 = (int *)((int)local_10 + 1);
            local_c = local_c + 0xc;
            piVar7 = (int *)FUN_0050d506();
          } while (local_10 < piVar7);
        }
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f4);
      FUN_004e07ae();
    }
    pbVar3 = local_b4;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
  return;
}


