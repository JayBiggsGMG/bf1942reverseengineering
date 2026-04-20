/*
 * Program: BF1942_r.exe
 * Function: FUN_00749ba9
 * Entry: 00749ba9
 * Naming: address-based
 */


uint FUN_00749ba9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  uint extraout_EAX;
  uint uVar5;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((char)in_ECX[8] != '\0') {
    piVar2 = (int *)(**(code **)(*(int *)in_ECX[0xc] + 0x34))();
    cVar1 = (**(code **)(*piVar2 + 0x74))();
    if (cVar1 == '\0') {
      uVar5 = (**(code **)(*in_ECX + 0x54))(param_1,param_2,param_3);
      return uVar5;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x47,local_20);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_58,"Cannot lock index block before cluster is ended!");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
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


