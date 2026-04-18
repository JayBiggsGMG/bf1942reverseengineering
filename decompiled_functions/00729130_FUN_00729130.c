// Function: FUN_00729130
// Address: 00729130


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00729130(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_ESI;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *unaff_retaddr;
  
  piVar1 = DAT_00a89cd8;
  if (DAT_00a89cd8 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(char *)0x0);
    return param_1;
  }
  uVar3 = (**(code **)(*DAT_00a89cd8 + 0xc))();
  if (uVar3 <= param_2) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,"Invalid vehicle id");
    return param_1;
  }
  cVar2 = (**(code **)(*piVar1 + 0x10))(param_2);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (unaff_retaddr,"Vehicle is not used");
    return unaff_retaddr;
  }
  pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (**(code **)(*piVar1 + 0x24))(param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(unaff_ESI,pbVar4);
  return unaff_ESI;
}


