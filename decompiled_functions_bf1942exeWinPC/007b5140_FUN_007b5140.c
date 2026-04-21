// Function: FUN_007b5140
// Address: 007b5140


uint __fastcall FUN_007b5140(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint extraout_EAX;
  uint extraout_EAX_00;
  uint extraout_EAX_01;
  uint uVar2;
  uint extraout_EAX_02;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_370 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_354 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_338 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_31c [796];
  
  if (param_2 == 1) {
    if (param_3 != 1) {
      if (param_3 != 2) {
        if (param_3 != 3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38c,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c4,"")
          ;
          iVar1 = FUN_005821a0(4,local_3c4,0,local_38c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          "Internal error, unknown pose.");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38c);
          return extraout_EAX_02 & 0xffffff00;
        }
        goto LAB_007b5307;
      }
      goto LAB_007b53c9;
    }
LAB_007b53e3:
    if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
  }
  else {
    if (param_2 == 2) {
      if (param_3 != 1) {
        if (param_3 == 2) goto LAB_007b53e3;
        if (param_3 != 3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3e0,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_31c,"")
          ;
          iVar1 = FUN_005821a0(4,local_31c,0,local_3e0);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          "Internal error, unknown pose.");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_31c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3e0);
          return extraout_EAX_01 & 0xffffff00;
        }
        goto LAB_007b5307;
      }
    }
    else {
      if (param_2 != 3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3a8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338,"");
        iVar1 = FUN_005821a0(4,local_338,0,local_3a8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Internal error, unknown pose.");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_338);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3a8);
        return extraout_EAX & 0xffffff00;
      }
      if (param_3 == 1) {
LAB_007b5307:
        if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
          *(undefined4 *)(param_1 + 0x74) = 0;
        }
        uVar2 = *(uint *)(param_1 + 0xe0) & 0x10000000;
        uVar3 = 0;
        if (uVar2 != 0) {
          *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
        goto LAB_007b5409;
      }
      if (param_3 != 2) {
        if (param_3 != 3) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_370,"")
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_354,"")
          ;
          iVar1 = FUN_005821a0(4,local_354,0,local_370);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                          "Internal error, unknown pose.");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_354);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_370);
          return extraout_EAX_00 & 0xffffff00;
        }
        goto LAB_007b53e3;
      }
    }
LAB_007b53c9:
    if ((*(uint *)(param_1 + 0xe0) & 0x20000000) != 0) {
      *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    }
  }
  uVar3 = *(uint *)(param_1 + 0xe0) & 0x10000000;
  if (uVar3 != 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
LAB_007b5409:
  return CONCAT31((int3)(uVar3 >> 8),1);
}


