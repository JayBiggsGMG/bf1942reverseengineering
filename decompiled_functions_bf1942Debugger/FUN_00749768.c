/*
 * Program: BF1942_r.exe
 * Function: FUN_00749768
 * Entry: 00749768
 * Naming: address-based
 */


void FUN_00749768(char param_1)

{
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_ECX[0x10] != 0) {
    if (in_ECX[0x11] == 0) {
      (**(code **)(*(int *)in_ECX[0xe] + 0x18))();
      if (in_ECX[0x11] == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"m_pSysMemVertexBuffer!=0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendDX8\\DX8SysmemVertexBlock.cpp");
        FUN_006018db(3,local_3c,0x66,local_20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
    FUN_00740d86(in_ECX);
  }
  if (param_1 != '\0') {
    (**(code **)(*in_ECX + 0x5c))();
  }
  (**(code **)(*in_ECX + 0x6c))();
  *(undefined1 *)(in_ECX + 3) = 1;
  return;
}


