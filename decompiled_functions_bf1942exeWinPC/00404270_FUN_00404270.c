// Function: FUN_00404270
// Address: 00404270


void FUN_00404270(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x49);
  while (cVar1 == '\0') {
    FUN_00404270(param_1[2]);
    piVar2 = (int *)*param_1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xb));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 4));
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x49);
  }
  return;
}


