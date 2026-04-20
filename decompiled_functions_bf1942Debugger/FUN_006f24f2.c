/*
 * Program: BF1942_r.exe
 * Function: FUN_006f24f2
 * Entry: 006f24f2
 * Naming: address-based
 */


undefined4 FUN_006f24f2(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int **)(in_ECX + 0x94) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x94) + 4))();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x25e,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Depthbuffer released, reference count: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  return 1;
}


