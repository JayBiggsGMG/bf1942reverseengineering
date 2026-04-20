/*
 * Program: BF1942_r.exe
 * Function: FUN_006fd477
 * Entry: 006fd477
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x006fd57c) */
/* WARNING: Removing unreachable block (ram,0x006fd5ae) */
/* WARNING: Removing unreachable block (ram,0x006fd58b) */
/* WARNING: Removing unreachable block (ram,0x006fd5b0) */

undefined4 FUN_006fd477(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  undefined1 local_11c [168];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  _vector_constructor_iterator_
            (local_11c,0x1c,6,
             basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref);
  cVar1 = FUN_006fd125(param_1,local_11c);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*DAT_00c549c8 + 0x18))(local_11c);
    FUN_006fd2ff(uVar2);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\RendTexture\\TextureHandlerCube.cpp");
    iVar3 = FUN_006018db(2,local_20,0x4d,local_3c);
    pcVar4 = (char *)std::operator+((char *)local_74,
                                    (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)"Couldn\'t retrive info about the \"");
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             std::operator+(local_58,pcVar4);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  thunk_FUN_00417ee8(local_11c,0x1c,6,
                     ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>_exref
                    );
  return 0;
}


