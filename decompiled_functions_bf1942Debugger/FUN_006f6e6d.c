/*
 * Program: BF1942_r.exe
 * Function: FUN_006f6e6d
 * Entry: 006f6e6d
 * Naming: address-based
 */


undefined4 FUN_006f6e6d(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x84) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendNullD\\NullDRendererInit.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x1b8,local_20);
    iVar2 = (**(code **)(**(int **)(in_ECX + 0x84) + 4))();
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Depthbuffer released, reference count: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  return 1;
}


