// Function: FUN_006b2f00
// Address: 006b2f00


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006b2f00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  pcVar3 = "Japanese";
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_004452f0(local_1c);
  bVar1 = std::operator==(pbVar2,pcVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (bVar1) {
    pcVar3 = "Japanese";
  }
  else {
    pcVar3 = "German";
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_004452f0(local_1c);
    bVar1 = std::operator==(pbVar2,pcVar3);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (bVar1) {
      pcVar3 = "German";
    }
    else {
      pcVar3 = "UsEnglish";
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar3);
  return param_1;
}


