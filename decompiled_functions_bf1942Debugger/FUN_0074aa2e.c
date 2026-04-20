/*
 * Program: BF1942_r.exe
 * Function: FUN_0074aa2e
 * Entry: 0074aa2e
 * Naming: address-based
 */


void FUN_0074aa2e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *in_ECX = &PTR_LAB_00b88618;
  in_ECX[4] = 1;
  in_ECX[5] = param_4;
  *(undefined1 *)(in_ECX + 8) = 1;
  in_ECX[9] = param_2;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = param_1;
  if (param_3 == 0) {
    in_ECX[10] = 0x65;
    in_ECX[7] = 2;
    param_4 = param_4 * 2;
  }
  else {
    in_ECX[10] = 0x66;
    in_ECX[7] = 4;
    param_4 = param_4 << 2;
  }
  in_ECX[6] = param_4;
  if ((param_2 == 1) && (param_4 == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"m_unSizeBytes != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
    FUN_006018db(3,local_3c,0x32,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (in_ECX[7] == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"m_unStride != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
    FUN_006018db(3,local_20,0x34,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


