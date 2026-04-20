/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a587
 * Entry: 0074a587
 * Naming: address-based
 */


undefined4 FUN_0074a587(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    if ((*(byte *)(in_ECX + 0x24) & 0x20) == 0) {
      return 1;
    }
    (**(code **)(**(int **)(in_ECX + 0x30) + 0x18))();
  }
  if ((*(byte *)(in_ECX + 0x24) & 0x20) != 0) {
    if (*(int *)(in_ECX + 0x2c) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
      iVar1 = FUN_006018db(4,local_3c,0x80,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "m_pDX8SysmemIndexBuffer is NULL");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    *param_1 = *(int *)(in_ECX + 0x1c) * *(int *)(in_ECX + 4) + param_2 + *(int *)(in_ECX + 0x2c);
  }
  return 1;
}


