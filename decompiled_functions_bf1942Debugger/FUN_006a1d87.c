/*
 * Program: BF1942_r.exe
 * Function: FUN_006a1d87
 * Entry: 006a1d87
 * Naming: address-based
 */


void FUN_006a1d87(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [12];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [8];
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = thunk_FUN_00494e6c(0x58);
  if (iVar2 == 0) {
    DAT_00c745fc = (int *)0x0;
  }
  else {
    DAT_00c745fc = (int *)FUN_006a15f7(200);
  }
  local_78 = 0xfa;
  local_74 = 400;
  local_70 = 0x1c2;
  local_6c = 0x1e0;
  cVar1 = (**(code **)(*DAT_00c745fc + 4))(&local_78);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"res");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_94,"Engine\\IoNetwork\\NetworkStats.cpp");
    iVar2 = FUN_006018db(3,local_94,0x82,local_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Unable to set dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  local_c = 0xffff0000;
  local_8 = 0xffff0000;
  local_10 = 0xffff0000;
  (**(code **)(*DAT_00c745fc + 0xc))(0xffff0000,0xffff0000,0xffff0000);
  (**(code **)(*DAT_00c745fc + 0x18))(0,0x44160000);
  (**(code **)(*DAT_00c745fc + 0x1c))(1);
  (**(code **)(*DAT_00c745fc + 0x14))(0,0x45a00000);
  (**(code **)(*DAT_00c745fc + 0x2c))(1);
  (**(code **)*DAT_00c745fc)(0x3f800000);
  iVar2 = thunk_FUN_00494e6c(0x58);
  if (iVar2 == 0) {
    DAT_00c745f8 = (int *)0x0;
  }
  else {
    DAT_00c745f8 = (int *)FUN_006a15f7(200);
  }
  local_78 = 0xfa;
  local_74 = 400;
  local_70 = 0x1c2;
  local_6c = 0x1e0;
  cVar1 = (**(code **)(*DAT_00c745f8 + 4))(&local_78);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"res");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_94,"Engine\\IoNetwork\\NetworkStats.cpp");
    iVar2 = FUN_006018db(3,local_94,0x93,local_2c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Unable to set dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_94);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  }
  local_10 = 0xffff00ff;
  local_8 = 0xff0000ff;
  local_c = 0xff0000ff;
  (**(code **)(*DAT_00c745f8 + 0xc))(0xff0000ff,0xff0000ff,0xffff00ff);
  (**(code **)(*DAT_00c745f8 + 0x18))(0,0x44160000);
  (**(code **)(*DAT_00c745f8 + 0x1c))(1);
  (**(code **)(*DAT_00c745f8 + 0x14))(0,0x45a00000);
  (**(code **)*DAT_00c745f8)(0x3f800000);
  iVar2 = thunk_FUN_00494e6c(0x58);
  if (iVar2 == 0) {
    DAT_00c74600 = (int *)0x0;
  }
  else {
    DAT_00c74600 = (int *)FUN_006a15f7(200);
  }
  local_78 = 0;
  local_74 = 500;
  local_70 = 200;
  local_6c = 0x244;
  cVar1 = (**(code **)(*DAT_00c74600 + 4))(&local_78);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc,"res");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_b0,"Engine\\IoNetwork\\NetworkStats.cpp");
    iVar2 = FUN_006018db(3,local_b0,0xa2,local_cc);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Unable to set dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
  }
  local_10 = 0xffff6464;
  local_8 = 0xffff6464;
  local_c = 0xffff6464;
  (**(code **)(*DAT_00c74600 + 0xc))(0xffff6464,0xffff6464,0xffff6464);
  (**(code **)(*DAT_00c74600 + 0x18))(0,0x41400000);
  (**(code **)(*DAT_00c74600 + 0x1c))(1);
  (**(code **)(*DAT_00c74600 + 0x14))(0,0x41400000);
  (**(code **)*DAT_00c74600)(0x3f800000);
  iVar2 = thunk_FUN_00494e6c(0x58);
  if (iVar2 == 0) {
    DAT_00c74604 = (int *)0x0;
  }
  else {
    DAT_00c74604 = (int *)FUN_006a15f7(200);
  }
  local_dc = 0;
  local_d8 = 500;
  local_d4 = 200;
  local_d0 = 0x244;
  cVar1 = (**(code **)(*DAT_00c74604 + 4))(&local_dc);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"res");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_cc,"Engine\\IoNetwork\\NetworkStats.cpp");
    iVar2 = FUN_006018db(3,local_cc,0xaf,local_b0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Unable to set dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  }
  local_10 = 0xff64ff64;
  local_8 = 0xff64ff64;
  local_c = 0xff64ff64;
  (**(code **)(*DAT_00c74604 + 0xc))(0xff64ff64,0xff64ff64,0xff64ff64);
  (**(code **)(*DAT_00c74604 + 0x18))(0,0x41400000);
  (**(code **)(*DAT_00c74604 + 0x1c))(1);
  (**(code **)(*DAT_00c74604 + 0x14))(0,0x41400000);
  (**(code **)*DAT_00c74604)(0x3f800000);
  iVar2 = thunk_FUN_00494e6c(0x58);
  if (iVar2 == 0) {
    DAT_00c74608 = (int *)0x0;
  }
  else {
    DAT_00c74608 = (int *)FUN_006a15f7(100);
  }
  local_20 = 0xfa;
  local_1c = 500;
  local_18 = 0x1c2;
  local_14 = 0x244;
  cVar1 = (**(code **)(*DAT_00c74608 + 4))(&local_20);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"res");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_cc,"Engine\\IoNetwork\\NetworkStats.cpp");
    iVar2 = FUN_006018db(3,local_cc,0xbc,local_b0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Unable to set dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  }
  local_10 = 0xffffc8c8;
  local_8 = 0xffffc8c8;
  local_c = 0xffffc8c8;
  (**(code **)(*DAT_00c74608 + 0xc))(0xffffc8c8,0xffffc8c8,0xffffc8c8);
  (**(code **)(*DAT_00c74608 + 0x18))(0,0x41400000);
  (**(code **)(*DAT_00c74608 + 0x1c))(1);
  (**(code **)(*DAT_00c74608 + 0x14))(0,0x42c80000);
  iVar2 = thunk_FUN_00494e6c(0x58);
  if (iVar2 == 0) {
    DAT_00c7460c = (int *)0x0;
  }
  else {
    DAT_00c7460c = (int *)FUN_006a15f7(100);
  }
  local_88 = 0xfa;
  local_84 = 500;
  local_80 = 0x1c2;
  local_7c = 0x244;
  cVar1 = (**(code **)(*DAT_00c7460c + 4))(&local_88);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0,"res");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_cc,"Engine\\IoNetwork\\NetworkStats.cpp");
    iVar2 = FUN_006018db(3,local_cc,0xc6,local_b0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Unable to set dimension!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_b0);
  }
  local_10 = 0xffc8ffc8;
  local_8 = 0xffc8ffc8;
  local_c = 0xffc8ffc8;
  (**(code **)(*DAT_00c7460c + 0xc))(0xffc8ffc8,0xffc8ffc8,0xffc8ffc8);
  (**(code **)(*DAT_00c7460c + 0x18))(0,0x41400000);
  (**(code **)(*DAT_00c7460c + 0x1c))(1);
  (**(code **)(*DAT_00c7460c + 0x14))(0,0x42c80000);
  iVar2 = thunk_FUN_00494e6c(0x38);
  if (iVar2 == 0) {
    DAT_00c74610 = (int *)0x0;
  }
  else {
    DAT_00c74610 = (int *)FUN_00730964(400,5);
  }
  local_23 = 0;
  local_24 = 0;
  local_22 = 0xff;
  local_21 = 0xff;
  local_20 = 0xff00ff00;
  local_1c = 0xff0000ff;
  local_18 = 0xffffff00;
  local_14 = 0xff646464;
  (**(code **)(*DAT_00c74610 + 8))(&local_24);
  local_88 = 500;
  local_84 = 400;
  local_80 = 700;
  local_7c = 0x1e0;
  (**(code **)(*DAT_00c74610 + 4))(&local_88);
  (**(code **)(*DAT_00c74610 + 0x10))(0,0x45a00000);
  iVar2 = thunk_FUN_00494e6c(0x38);
  if (iVar2 == 0) {
    DAT_00c74614 = (int *)0x0;
  }
  else {
    DAT_00c74614 = (int *)FUN_00730964(400,0xf);
  }
  local_66 = 0;
  local_68 = 0;
  local_5b = 0;
  local_5c = 0;
  local_56 = 0;
  local_57 = 0;
  local_37 = 0;
  local_67 = 0xff;
  local_65 = 0xff;
  local_62 = 0x32;
  local_63 = 0xff;
  local_64 = 0x32;
  local_61 = 0xff;
  local_5e = 0xff;
  local_5f = 0x32;
  local_60 = 0x32;
  local_5d = 0xff;
  local_5a = 0xff;
  local_59 = 0xff;
  local_58 = 0xff;
  local_55 = 0xff;
  local_52 = 100;
  local_53 = 0xff;
  local_54 = 100;
  local_51 = 0xff;
  local_4e = 0xff;
  local_4f = 100;
  local_50 = 100;
  local_4d = 0xff;
  local_4a = 0x32;
  local_4b = 0x32;
  local_4c = 0xff;
  local_49 = 0xff;
  local_46 = 0xff;
  local_47 = 0x96;
  local_48 = 0x96;
  local_45 = 0xff;
  local_42 = 100;
  local_43 = 100;
  local_44 = 0xff;
  local_41 = 0xff;
  local_3e = 0x96;
  local_3f = 0x96;
  local_40 = 0xff;
  local_3d = 0xff;
  local_3a = 0x96;
  local_3b = 0xff;
  local_3c = 0x96;
  local_39 = 0xff;
  local_36 = 0xff;
  local_38 = 0xff;
  local_35 = 0xff;
  local_32 = 0xff;
  local_33 = 0xff;
  local_34 = 0xff;
  local_31 = 0xff;
  local_2e = 0xff;
  local_2f = 0xff;
  local_30 = 0xff;
  local_2d = 0xff;
  (**(code **)(*DAT_00c74614 + 8))(&local_68);
  local_88 = 500;
  local_84 = 500;
  local_80 = 700;
  local_7c = 0x244;
  (**(code **)(*DAT_00c74614 + 4))(&local_88);
  (**(code **)(*DAT_00c74614 + 0x10))(0,0x45a00000);
  return;
}


