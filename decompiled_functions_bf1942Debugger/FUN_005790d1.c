/*
 * Program: BF1942_r.exe
 * Function: FUN_005790d1
 * Entry: 005790d1
 * Naming: address-based
 */


void FUN_005790d1(void)

{
  int iVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00b4b4d0;
  in_ECX[1] = 1;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  FUN_00577132(0xbc3);
  *(undefined1 *)(in_ECX + 0xb) = 0;
  thunk_FUN_0042a31f(0);
  FUN_00577954();
  FUN_00577954();
  FUN_00577954();
  FUN_00577954();
  FUN_00577954();
  FUN_00576122(0);
  thunk_FUN_0042a31f(0);
  *(undefined1 *)(in_ECX + 0x27) = 0;
  FUN_00577954();
  FUN_00579096();
  FUN_00579096();
  in_ECX[0x31] = in_ECX + 0x32;
  _vector_constructor_iterator_(in_ECX + 0x32,0x10,2,(_func_void_ptr_void_ptr *)&LAB_00408210);
  in_ECX[0x3a] = 0;
  thunk_FUN_0042a31f(0);
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  thunk_FUN_0042a31f(0);
  thunk_FUN_0042a31f(0);
  FUN_00577954();
  FUN_00577954();
  FUN_00577954();
  FUN_00577954();
  FUN_0057711f();
  in_ECX[0x58] = 0;
  FUN_0057718d();
  thunk_FUN_0042a31f(0);
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(0xc357,0xc355,0);
  in_ECX[4] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar1 = FUN_006018db(4,local_3c,0x53,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "can\'t create static culler");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(0xc356,0xc355,0);
  in_ECX[2] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar1 = FUN_006018db(4,local_20,0x59,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "can\'t create dynamic culler");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(0xc357,0xc355,0);
  in_ECX[5] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar1 = FUN_006018db(4,local_20,0x5f,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "can\'t create noCollisionCuller culler");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar1 = (**(code **)(*DAT_00c4ff20 + 0x28))(0xc356,0xc355,0);
  in_ECX[6] = iVar1;
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldObject\\ObjectManager.cpp");
    iVar1 = FUN_006018db(4,local_20,0x65,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "can\'t create dynamic culler");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  FUN_005778e0(0x80);
  FUN_005778e0(0x200);
  FUN_005778e0(0x40);
  FUN_0057796d(0x80);
  return;
}


