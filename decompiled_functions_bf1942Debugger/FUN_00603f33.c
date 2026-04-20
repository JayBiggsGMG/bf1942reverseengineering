/*
 * Program: BF1942_r.exe
 * Function: FUN_00603f33
 * Entry: 00603f33
 * Naming: address-based
 */


uint FUN_00603f33(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint extraout_EAX;
  uint uVar3;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)(in_ECX + 0x3c) == '\0') {
    *(undefined1 *)(in_ECX + 0x3c) = 1;
    FUN_0060347b(in_ECX + 0x40);
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(in_ECX + 0x1c);
    uVar3 = CONCAT31((int3)((uint)*(undefined4 *)(in_ECX + 0x1c) >> 8),1);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar1 = FUN_006018db(4,local_3c,0x1e3,local_20);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Cannot begin a new marked write whilst another is in progress");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar3 = extraout_EAX & 0xffffff00;
  }
  return uVar3;
}


