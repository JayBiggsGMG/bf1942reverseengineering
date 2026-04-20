/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a40d
 * Entry: 0074a40d
 * Naming: address-based
 */


uint FUN_0074a40d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  uint extraout_EAX;
  uint uVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((char)in_ECX[8] != '\0') {
    cVar1 = FUN_00740aa8();
    if (cVar1 == '\0') {
      uVar4 = (**(code **)(*in_ECX + 0x54))(param_1,param_2,param_3);
      return uVar4;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
    iVar2 = FUN_006018db(0,local_3c,0x4d,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Cannot lock index block before cluster is ended!");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    in_EAX = extraout_EAX;
  }
  return in_EAX & 0xffffff00;
}


