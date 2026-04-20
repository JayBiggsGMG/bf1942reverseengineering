/*
 * Program: BF1942_r.exe
 * Function: FUN_00649300
 * Entry: 00649300
 * Naming: address-based
 */


void FUN_00649300(void)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  undefined4 uVar8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  uint local_c;
  uint local_8;
  
  FUN_00695f97();
  if (*(char *)(*(int *)(in_ECX + 0xc) + 100) != '\0') {
    return;
  }
  if (*(char *)(in_ECX + 0x31) == '\0') {
    if ((*(char *)(in_ECX + 0x2c) == '\0') || (*(char *)(*(int *)(in_ECX + 0xc) + 0xa8) == '\0')) {
      if (DAT_00c73fd8 != DAT_00c56fa4) {
        local_8 = (uint)DAT_00c56fa4;
        DAT_00c73fd8 = DAT_00c56fa4;
        iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,local_8);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_c = FUN_006018db(0,local_44,0xa5,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,local_8);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
      }
      if ((DAT_00c73fdc != 5) || (DAT_00c73fe0 != 6)) {
        DAT_00c73fdc = 5;
        DAT_00c73fe0 = 6;
        iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,5);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0xbf,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,5);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
        iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,6);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0xc0,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,6);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
      }
      bVar2 = *(byte *)(in_ECX + 0x32) & DAT_00bfdedd;
      if (DAT_00c73ff0 != bVar2) {
        local_8 = (uint)bVar2;
        DAT_00c73ff0 = bVar2;
        iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,local_8);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_c = FUN_006018db(0,local_44,0x125,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,local_8);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
      }
      local_c = *(uint *)(in_ECX + 0x3c);
      if ((DAT_00c73fd4 != local_c) &&
         (DAT_00c73fd4 = local_c,
         iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,local_c), iVar3 < 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x8e,local_28);
        uVar7 = local_c;
LAB_00649d66:
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,uVar7);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        uVar7 = local_8;
        goto LAB_00649d8d;
      }
    }
    else {
      if (DAT_00c73fd8 != 1) {
        DAT_00c73fd8 = 1;
        iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,1);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_c = FUN_006018db(0,local_44,0xa5,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,1);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
      }
      bVar2 = *(byte *)(in_ECX + 0x32) & DAT_00bfdedd;
      if (DAT_00c73ff0 != bVar2) {
        local_c = (uint)bVar2;
        DAT_00c73ff0 = bVar2;
        iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,local_c);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          iVar3 = FUN_006018db(0,local_44,0x125,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,local_c);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
      }
      iVar3 = *(int *)(in_ECX + 0x38);
      local_c = *(uint *)(in_ECX + 0x34);
      if ((DAT_00c73fdc != local_c) || (DAT_00c73fe0 != iVar3)) {
        DAT_00c73fdc = local_c;
        DAT_00c73fe0 = iVar3;
        iVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,local_c);
        if (iVar6 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0xbf,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,local_c);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
        iVar6 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,iVar3);
        if (iVar6 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0xc0,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,iVar3);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
      }
      if (DAT_00c73fd4 != 0) {
        DAT_00c73fd4 = 0;
        iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,0);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0x8e,local_28);
          uVar7 = 0;
          goto LAB_00649d66;
        }
      }
    }
  }
  else {
    if (DAT_00c73fd8 != 1) {
      DAT_00c73fd8 = 1;
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,1);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_c = FUN_006018db(0,local_28,0xa5,local_44);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1b,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    if (DAT_00c73ff0 != 0) {
      DAT_00c73ff0 = 0;
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,0);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_c = FUN_006018db(0,local_44,0x125,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0xe,0);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if ((DAT_00c73fdc != 5) || (DAT_00c73fe0 != 6)) {
      DAT_00c73fdc = 5;
      DAT_00c73fe0 = 6;
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,5);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_c = FUN_006018db(0,local_44,0xbf,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x13,5);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,6);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_c = FUN_006018db(0,local_44,0xc0,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x14,6);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (DAT_00c73fd4 != 0) {
      DAT_00c73fd4 = 0;
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,0);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_c = FUN_006018db(0,local_44,0x8e,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x18,0);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        uVar7 = local_c;
LAB_00649d8d:
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(uVar7 + 0x40),pbVar5)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
  }
  if (*(char *)(in_ECX + 0x2f) == '\0') {
    if (DAT_00c745a8 != 3) {
      DAT_00c745a8 = 3;
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,3);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x544,local_28);
        uVar4 = 3;
        goto LAB_00649e85;
      }
    }
  }
  else if (DAT_00c745a8 != 1) {
    DAT_00c745a8 = 1;
    iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,1);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x544,local_28);
      uVar4 = 1;
LAB_00649e85:
      uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,uVar4);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  if ((*(int *)(*(int *)(in_ECX + 0xc) + 0xac) == 0) ||
     (bVar1 = true,
     (*(byte *)(*(int *)(in_ECX + 0xc) + 0xb0) & *(char *)(in_ECX + 0x2c) == '\0') == 0)) {
    bVar1 = false;
  }
  if ((*(char *)(in_ECX + 0x2d) == '\0') || (bVar1)) {
    if (DAT_00c7400c != '\0') {
      DAT_00c7400c = '\0';
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,0);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x1c7,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,0);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743ac != 2) || (DAT_00c743bc != 2)) || (DAT_00c743cc != 0)) {
      DAT_00c743ac = 2;
      DAT_00c743bc = 2;
      DAT_00c743cc = 0;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,2);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,2);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if ((bVar1) && (*(char *)(in_ECX + 0x31) == '\0')) {
      FUN_00695f97();
      if ((DAT_00c743b0 == 5) && ((DAT_00c743c0 == 1 && (DAT_00c743d0 == 2)))) {
        return;
      }
      DAT_00c743b0 = 5;
      DAT_00c743c0 = 1;
      DAT_00c743d0 = 2;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,5);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,5);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,2);
      if (-1 < iVar3) {
        return;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      iVar3 = FUN_006018db(0,local_44,0x411,local_28);
      uVar8 = 2;
      uVar9 = 3;
      uVar4 = 1;
      goto LAB_0064b843;
    }
  }
  else {
    if (DAT_00c7400c != '\x01') {
      DAT_00c7400c = '\x01';
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,1);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x1c7,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x89,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    bVar2 = *(byte *)(in_ECX + 0x2e);
    if (DAT_00c7400d != bVar2) {
      local_8 = (uint)bVar2;
      DAT_00c7400d = bVar2;
      iVar3 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1d,local_8);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_c = FUN_006018db(0,local_44,0x1de,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x1d,local_8);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    iVar3 = *(int *)(in_ECX + 0x44);
    if ((iVar3 != -1) && (*(int *)(*(int *)(in_ECX + 0xc) + 0xc4) != iVar3)) {
      local_c = iVar3 * 0x44 + *(int *)(*(int *)(in_ECX + 0xc) + 0xb8);
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xa8))(DAT_00c6b264,local_c);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x24e,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xa8))(DAT_00c6b264,local_c);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xc4) = *(undefined4 *)(in_ECX + 0x44);
    }
    if (((DAT_00c743ac != 5) || (DAT_00c743bc != 2)) || (DAT_00c743cc != 0)) {
      DAT_00c743ac = 5;
      DAT_00c743bc = 2;
      DAT_00c743cc = 0;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,5);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,1,5);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,2,2);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,3,0);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
  }
  if (((*(char *)(in_ECX + 0x30) == '\0') || (*(int *)(*(int *)(in_ECX + 0xc) + 0x18) == 0)) ||
     ((DAT_00c56fa5 != '\0' || (DAT_00c56fa6 != '\0')))) {
    if (((DAT_00c743b0 != 4) || (DAT_00c743c0 != 1)) || (DAT_00c743d0 != 3)) {
      DAT_00c743b0 = 4;
      DAT_00c743c0 = 1;
      DAT_00c743d0 = 3;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,4);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,3);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,3);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (*(char *)(in_ECX + 0x31) == '\0') {
      if (((DAT_00c743e0 != 4) || (DAT_00c743f0 != 1)) || (DAT_00c74400 != 3)) {
        DAT_00c743e0 = 4;
        DAT_00c743f0 = 1;
        DAT_00c74400 = 3;
        iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,4);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0x42e,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,4);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
        iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0x42f,local_28);
          uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
          uVar4 = FUN_004b299a(uVar4);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
        iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,3);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0x430,local_28);
          uVar4 = 3;
          goto LAB_0064b3f4;
        }
      }
    }
    else if (((DAT_00c743e0 != 2) || (DAT_00c743f0 != 3)) || (DAT_00c74400 != 0)) {
      DAT_00c743e0 = 2;
      DAT_00c743f0 = 3;
      DAT_00c74400 = 0;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,2);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42e,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,2);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,3);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,3);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,0);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x430,local_28);
        uVar4 = 0;
LAB_0064b3f4:
        uVar9 = 6;
        goto LAB_0064b3f6;
      }
    }
  }
  else {
    FUN_00695f97();
    if (DAT_00c74480 != 3) {
      DAT_00c74480 = 3;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x18,3);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x49c,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x18,3);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (DAT_00c74490 != 0x30000) {
      DAT_00c74490 = 0x30000;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xb,0x30000);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x4b3,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xb,0x30000);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743e0 != 2) || (DAT_00c743f0 != 1)) || (DAT_00c74400 != 0)) {
      DAT_00c743e0 = 2;
      DAT_00c743f0 = 1;
      DAT_00c74400 = 0;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,2);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42e,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,4,2);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,5,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,0);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x430,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,6,0);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (((DAT_00c743b0 != 0x10) || (DAT_00c743c0 != 1)) || (DAT_00c743d0 != 2)) {
      DAT_00c743b0 = 0x10;
      DAT_00c743c0 = 1;
      DAT_00c743d0 = 2;
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,0x10);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x40f,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,1,0x10);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x410,local_28);
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,2,1);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,3,2);
      if (iVar3 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x411,local_28);
        uVar4 = 2;
        uVar9 = 3;
LAB_0064b3f6:
        uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,uVar9,uVar4);
        uVar4 = FUN_004b299a(uVar4);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar4);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
  }
  if (((DAT_00c743b4 != 1) || (DAT_00c743c4 != 2)) || (DAT_00c743d4 != 0)) {
    DAT_00c743d4 = 0;
    DAT_00c743c4 = 2;
    DAT_00c743b4 = 1;
    iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,1,1);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x40f,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,1,1);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,2,2);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x410,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,2,2);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,3,0);
    if (iVar3 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
      local_8 = FUN_006018db(0,local_44,0x411,local_28);
      uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,3,0);
      uVar4 = FUN_004b299a(uVar4);
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar4);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
  }
  if (((DAT_00c743e4 == 1) && (DAT_00c743f4 == 2)) && (DAT_00c74404 == 0)) {
    return;
  }
  DAT_00c74404 = 0;
  DAT_00c743f4 = 2;
  DAT_00c743e4 = 1;
  iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,4,1);
  if (iVar3 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x42e,local_28);
    uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,4,1);
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,5,2);
  if (iVar3 < 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_44,0x42f,local_28);
    uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,5,2);
    uVar4 = FUN_004b299a(uVar4);
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  iVar3 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,2,6,0);
  if (-1 < iVar3) {
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
  iVar3 = FUN_006018db(0,local_44,0x430,local_28);
  uVar8 = 0;
  uVar9 = 6;
  uVar4 = 2;
LAB_0064b843:
  uVar4 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,uVar4,uVar9,uVar8);
  uVar4 = FUN_004b299a(uVar4);
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_60,uVar4);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  return;
}


