/*
 * Program: BF1942_r.exe
 * Function: FUN_0071fe9b
 * Entry: 0071fe9b
 * Naming: address-based
 */


void FUN_0071fe9b(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00b842c8;
  in_ECX[1] = 1;
  in_ECX[2] = 0x3f800000;
  in_ECX[3] = 0x3f800000;
  in_ECX[4] = 0;
  in_ECX[5] = 0xff000000;
  _vector_constructor_iterator_(in_ECX + 6,0xc,0x100,(_func_void_ptr_void_ptr *)&LAB_0071f9fa);
  in_ECX[0x30c] = 0;
  if (DAT_00c7523c == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    (**(code **)(*DAT_00c549c4 + 0x14))(local_3c,0,0,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar1 = (**(code **)(*DAT_00c549c4 + 0x1c))(2,0x444,0x1800);
    FUN_006316d7(uVar1);
    (**(code **)(*DAT_00c549c4 + 0x18))();
    if (DAT_00c7523c == (undefined4 *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"sVertexBlock != 0");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\FxVisual\\NewRendFont.cpp");
      FUN_006018db(3,local_20,0x24,local_3c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
  }
  else {
    (**(code **)*DAT_00c7523c)();
  }
  return;
}


