/*
 * Program: BF1942_r.exe
 * Function: FUN_007c1de5
 * Entry: 007c1de5
 * Naming: address-based
 */


void FUN_007c1de5(float param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  float fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\CommonControls.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x134,local_20);
  fVar2 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "setCommonMouseSensitivity: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,fVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(float *)(in_ECX + 0xc) = param_1;
  if (*(float *)(in_ECX + 0x10) == -1.0) {
    *(float *)(in_ECX + 0x10) = param_1;
  }
  return;
}


