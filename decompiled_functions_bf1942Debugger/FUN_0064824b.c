/*
 * Program: BF1942_r.exe
 * Function: FUN_0064824b
 * Entry: 0064824b
 * Naming: address-based
 */


void FUN_0064824b(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  if (*(char *)(*(int *)(in_ECX + 0xc) + 100) == '\0') {
    local_c = in_ECX;
    if ((*(char *)(in_ECX + 0x2f) != '\0') && (DAT_00c745a8 != 3)) {
      DAT_00c745a8 = 3;
      iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,3);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_28,0x544,local_44);
        uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x16,3);
        uVar2 = FUN_004b299a(uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar2);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
    }
    if ((*(char *)(local_c + 0x31) != '\0') &&
       (((DAT_00c743dc != 2 || (DAT_00c743ec != 2)) || (DAT_00c743fc != 0)))) {
      DAT_00c743dc = 2;
      DAT_00c743ec = 2;
      DAT_00c743fc = 0;
      iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,4,2);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42e,local_28);
        uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,4,2);
        uVar2 = FUN_004b299a(uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar2);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,5,2);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x42f,local_28);
        uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,5,2);
        uVar2 = FUN_004b299a(uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar2);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
      iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,6,0);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
        local_8 = FUN_006018db(0,local_44,0x430,local_28);
        uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,0,6,0);
        uVar2 = FUN_004b299a(uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar2);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      }
    }
    if (*(char *)(local_c + 0x30) != '\0') {
      if (DAT_00c74480 != 0) {
        DAT_00c74480 = 0;
        iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x18,0);
        if (iVar1 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          local_8 = FUN_006018db(0,local_44,0x49c,local_28);
          uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0x18,0);
          uVar2 = FUN_004b299a(uVar2);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar2);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                          pbVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        }
      }
      if (DAT_00c74490 != 1) {
        DAT_00c74490 = 1;
        iVar1 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xb,1);
        if (iVar1 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_44,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
          iVar1 = FUN_006018db(0,local_44,0x4b3,local_28);
          uVar2 = (**(code **)(*DAT_00c6b264 + 0xfc))(DAT_00c6b264,1,0xb,1);
          uVar2 = FUN_004b299a(uVar2);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_60,uVar2);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          pbVar3);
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
  }
  return;
}


