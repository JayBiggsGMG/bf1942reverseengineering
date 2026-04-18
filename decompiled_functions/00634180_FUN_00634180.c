// Function: FUN_00634180
// Address: 00634180


void FUN_00634180(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x39);
  while (cVar1 == '\0') {
    FUN_00634180(param_1[2]);
    piVar2 = (int *)*param_1;
    if (param_1[0xb] != 0) {
      FUN_00632ee0(param_1 + 10);
      FUN_0045bb60(param_1[0xb]);
    }
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 3));
    FUN_0045bb60(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x39);
  }
  return;
}


