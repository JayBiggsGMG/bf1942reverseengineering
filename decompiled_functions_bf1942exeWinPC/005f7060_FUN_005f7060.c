// Function: FUN_005f7060
// Address: 005f7060


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_005f7060(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  iVar1 = (**(code **)(*param_2 + 0x30))();
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
    return param_1;
  }
  pcVar2 = (char *)(**(code **)(*param_2 + 0x34))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c,pcVar2);
  uVar3 = (**(code **)(*param_2 + 0x30))();
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[](abStack_1c,uVar3);
  *pcVar2 = '\0';
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,abStack_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  return param_1;
}


