/*
 * Program: BF1942_r.exe
 * Function: FUN_006971e2
 * Entry: 006971e2
 * Naming: address-based
 */


void FUN_006971e2(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  char in_CL;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  DAT_00c6b1fd = 0;
  if ((DAT_00c7436d != in_CL) &&
     (DAT_00c7436d = in_CL, iVar1 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9d,in_CL),
     iVar1 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"c:\\sandbox\\bf1942-head\\engine\\rend\\States.inl");
    local_8 = FUN_006018db(0,local_40,0x351,local_24);
    uVar2 = (**(code **)(*DAT_00c6b264 + 200))(DAT_00c6b264,0x9d,in_CL);
    uVar2 = FUN_004b299a(uVar2);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_5c,uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if (*(char *)(DAT_00c6b25c + 0x2d) == '\0') {
    *(undefined4 *)(DAT_00c6b25c + 0x80 + *(int *)(DAT_00c6b25c + 0x280) * 4) = 0x2d;
    *(int *)(DAT_00c6b25c + 0x280) = *(int *)(DAT_00c6b25c + 0x280) + 1;
    *(undefined1 *)(DAT_00c6b25c + 0x2d) = 1;
  }
  *(char *)(DAT_00c6b25c + 0x6e5) = in_CL;
  return;
}


