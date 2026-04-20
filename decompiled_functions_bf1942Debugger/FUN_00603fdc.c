/*
 * Program: BF1942_r.exe
 * Function: FUN_00603fdc
 * Entry: 00603fdc
 * Naming: address-based
 */


uint FUN_00603fdc(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint extraout_EAX;
  int in_ECX;
  int extraout_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0x3c) == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar1 = FUN_006018db(4,local_3c,0x20c,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Cannot cancel a non existant marked write");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    return extraout_EAX & 0xffffff00;
  }
  FUN_0060349b(in_ECX + 0x40);
  *(undefined1 *)(extraout_ECX + 0x3c) = 0;
  *(undefined4 *)(extraout_ECX + 0x24) = 0;
  *(undefined1 *)(extraout_ECX + 0x20) = 0;
  *(undefined4 *)(extraout_ECX + 0x1c) = *(undefined4 *)(extraout_ECX + 0x50);
  return CONCAT31((int3)((uint)*(undefined4 *)(extraout_ECX + 0x50) >> 8),1);
}


