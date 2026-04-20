/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a11b
 * Entry: 0074a11b
 * Naming: address-based
 */


undefined4 FUN_0074a11b(int *param_1,char param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"pStream != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
    FUN_006018db(3,local_24,0x105,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  cVar1 = (**(code **)(*in_ECX + 0x54))(&local_8,0,in_ECX[6]);
  if ((cVar1 == '\0') || (local_8 == 0)) {
    uVar2 = 0;
  }
  else {
    if (param_2 == '\0') {
      (**(code **)(*param_1 + 0x10))(local_8,in_ECX[6]);
    }
    else {
      (**(code **)(*param_1 + 0xc))();
    }
    (**(code **)(*in_ECX + 0x58))();
    uVar2 = 1;
  }
  return uVar2;
}


