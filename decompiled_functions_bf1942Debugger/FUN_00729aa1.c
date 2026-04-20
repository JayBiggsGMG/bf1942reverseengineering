/*
 * Program: BF1942_r.exe
 * Function: FUN_00729aa1
 * Entry: 00729aa1
 * Naming: address-based
 */


void FUN_00729aa1(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  longlong lVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  int local_4c;
  int local_48;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  uint local_8;
  
  local_4c = in_ECX;
  if (*(int *)(in_ECX + 0x90008) == 0) {
    FUN_00695f97();
    if (((DAT_00c743ac != 2) || (DAT_00c743bc != 0)) || (DAT_00c743cc != 0)) {
      DAT_00c743ac = 2;
      DAT_00c743bc = 0;
      DAT_00c743cc = 0;
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,2);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,2);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,0);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x410,local_44);
        uVar3 = 0;
LAB_0072a39a:
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,uVar3);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
LAB_0072a3f4:
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x411,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
LAB_0072a496:
    if (((DAT_00c743b0 == 1) && (DAT_00c743c0 == 2)) && (DAT_00c743d0 == 0)) goto LAB_0072a6ba;
    DAT_00c743d0 = 0;
    DAT_00c743c0 = 2;
    DAT_00c743b0 = 1;
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,1);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_28,0x40f,local_44);
      uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,1);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar4)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,2);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_28,0x410,local_44);
      uVar3 = 2;
LAB_0072a5bb:
      uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,uVar3);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar4)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
  }
  else {
    local_c = *(int *)(in_ECX + 0x90024);
    if (((DAT_00c7443c != local_c) || (DAT_00c74440 != local_c)) || (DAT_00c74444 != 0)) {
      DAT_00c74444 = 0;
      DAT_00c7443c = local_c;
      DAT_00c74440 = local_c;
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x11,local_c);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x46c,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x11,local_c);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x10,local_c);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x46d,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x10,local_c);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x12,0);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x46e,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,0x12,0);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    if (*(int *)(*(int *)(local_4c + 0x90008) + 0x24) == 0) {
      FUN_00729878();
    }
    FUN_00695f97();
    if (*(char *)(*(int *)(local_4c + 0x90008) + 0x5e) == '\0') {
      if (((DAT_00c743ac != 4) || (DAT_00c743bc != 2)) || (DAT_00c743cc != 0)) {
        DAT_00c743ac = 4;
        DAT_00c743bc = 2;
        DAT_00c743cc = 0;
        iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,4);
        if (iVar2 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_28,0x40f,local_44);
          uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,4);
          uVar3 = FUN_004b299a(uVar3);
          pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_68,uVar3);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar4);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        }
        iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
        if (iVar2 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_28,0x410,local_44);
          uVar3 = 2;
          goto LAB_0072a39a;
        }
        goto LAB_0072a3f4;
      }
      goto LAB_0072a496;
    }
    local_c = -1;
    if (DAT_00c74388 != -1) {
      DAT_00c74388 = -1;
      iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,0xffffffff);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x3f2,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x3c,local_c);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    if (((DAT_00c743ac != 7) || (DAT_00c743bc != 2)) || (DAT_00c743cc != 3)) {
      DAT_00c743ac = 7;
      DAT_00c743bc = 2;
      DAT_00c743cc = 3;
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,7);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x40f,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,7);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x410,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,3);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x411,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,3);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    if (((DAT_00c743b0 == 4) && (DAT_00c743c0 == 1)) && (DAT_00c743d0 == 0)) goto LAB_0072a6ba;
    DAT_00c743b0 = 4;
    DAT_00c743c0 = 1;
    DAT_00c743d0 = 0;
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_28,0x40f,local_44);
      uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar4)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_28,0x410,local_44);
      uVar3 = 1;
      goto LAB_0072a5bb;
    }
  }
  iVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,0);
  if (iVar2 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_28,0x411,local_44);
    uVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,0);
    uVar3 = FUN_004b299a(uVar3);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,uVar3);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  }
LAB_0072a6ba:
  bVar1 = *(byte *)(local_4c + 0x9000c);
  if (DAT_00c73fd8 != bVar1) {
    local_8 = (uint)bVar1;
    DAT_00c73fd8 = bVar1;
    iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,local_8);
    if (iVar2 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_c = FUN_006018db(0,local_28,0xa5,local_44);
      uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,local_8);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar4)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
  }
  if (*(char *)(local_4c + 0x9000c) != '\0') {
    local_c = FUN_007291c5(*(undefined4 *)(local_4c + 0x90014));
    lVar6 = FUN_007291c5(*(undefined4 *)(extraout_ECX + 0x90010));
    local_8 = (uint)lVar6;
    if (lVar6 != CONCAT44(DAT_00c73fe0,DAT_00c73fdc)) {
      DAT_00c73fe0 = local_c;
      DAT_00c73fdc = local_8;
      iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,local_8);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_48 = FUN_006018db(0,local_28,0xbf,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,local_8);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_48 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_c);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_48 = FUN_006018db(0,local_28,0xc0,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,local_c);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_48 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
  }
  if (*(int *)(local_4c + 0x90018) != -1) {
    if (DAT_00c73fcc != '\x01') {
      DAT_00c73fcc = '\x01';
      iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,1);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_48 = FUN_006018db(0,local_28,0x60,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xf,1);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_48 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    local_8 = FUN_00729231(*(undefined4 *)(local_4c + 0x90018));
    if ((DAT_00c73fd0 != local_8) &&
       (DAT_00c73fd0 = local_8,
       iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x19,local_8), iVar2 < 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_48 = FUN_006018db(0,local_28,0x77,local_44);
      uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x19,local_8);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_48 + 0x40),pbVar4
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
    local_8 = (uint)*(byte *)(local_4c + 0x90020);
    if ((DAT_00c73fd4 != local_8) &&
       (DAT_00c73fd4 = local_8,
       iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,local_8), iVar2 < 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_48 = FUN_006018db(0,local_28,0x8e,local_44);
      uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,local_8);
      uVar3 = FUN_004b299a(uVar3);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar3);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_48 + 0x40),pbVar4
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    }
  }
  if (*(int *)(local_4c + 0x9001c) == -1) {
    if (DAT_00c73ff0 != '\0') {
      DAT_00c73ff0 = '\0';
      iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,0);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar2 = FUN_006018db(0,local_28,0x125,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,0);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    if (DAT_00c73fec == 8) {
      return;
    }
    DAT_00c73fec = 8;
    iVar2 = *DAT_00c6b264;
  }
  else {
    if (DAT_00c73ff0 != '\x01') {
      DAT_00c73ff0 = '\x01';
      iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,1);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_48 = FUN_006018db(0,local_28,0x125,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,1);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_48 + 0x40),
                        pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    if (DAT_00c73ff8 != 1) {
      DAT_00c73ff8 = 1;
      iVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,7,1);
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        iVar2 = FUN_006018db(0,local_28,0x154,local_44);
        uVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,7,1);
        uVar3 = FUN_004b299a(uVar3);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar3);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar4)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    iVar5 = FUN_0072926d(*(undefined4 *)(local_4c + 0x9001c));
    if (DAT_00c73fec == iVar5) {
      return;
    }
    iVar2 = *DAT_00c6b264;
    DAT_00c73fec = iVar5;
  }
  (**(code **)(iVar2 + 200))(DAT_00c6b264,0x17,DAT_00c73fec);
  return;
}


