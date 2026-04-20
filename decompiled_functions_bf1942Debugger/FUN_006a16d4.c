/*
 * Program: BF1942_r.exe
 * Function: FUN_006a16d4
 * Entry: 006a16d4
 * Naming: address-based
 */


void FUN_006a16d4(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00730176(param_1);
  if (*(char *)(in_ECX + 0x24) == '\0') {
    if ((*(float *)(in_ECX + 0x38) == 0.0) && (*(float *)(in_ECX + 0x3c) == 0.0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"!(m_MinMaxVals[0] == 0.f && m_MinMaxVals[1] == 0.f)");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\RendMisc\\SimpleLineGraphD3D.cpp");
      iVar1 = FUN_006018db(3,local_3c,0x30,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "MinMax vals not set!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    FUN_006a0de4(param_1);
  }
  else {
    FUN_006a0f9e(param_1);
  }
  return;
}


