/*
 * Program: BF1942_r.exe
 * Function: FUN_00748e07
 * Entry: 00748e07
 * Naming: address-based
 */


undefined4 FUN_00748e07(char param_1)

{
  char cVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (in_ECX[0x11] != 0) {
    if (in_ECX[0x13] == 0) {
      cVar1 = (**(code **)(*(int *)in_ECX[0xe] + 0x18))();
      if (cVar1 == '\0') {
        return 0;
      }
      if (in_ECX[0x13] == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"m_pDX8VertexBuffer != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"Engine\\RendPCDX8\\PCDX8VertexBlock.cpp");
        FUN_006018db(3,local_3c,0x80,local_20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      }
    }
    FUN_00740d86(in_ECX);
  }
  if ((*(byte *)(in_ECX + 0xc) & 1) != 0) {
    *(undefined1 *)(in_ECX + 0xd) = 0;
  }
  if (param_1 != '\0') {
    (**(code **)(*in_ECX + 0x5c))();
  }
  cVar1 = (**(code **)(*in_ECX + 0x6c))();
  if (cVar1 == '\0') {
    return 0;
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  return 1;
}


