/*
 * Program: BF1942_r.exe
 * Function: FUN_00603b42
 * Entry: 00603b42
 * Naming: address-based
 */


float10 FUN_00603b42(float param_1,undefined4 param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  float10 fVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 < -1.0) || (1.0 < param_1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar1 = FUN_006018db(0,local_3c,200,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "float value out of range (-1, 1): ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    fVar2 = (float10)0.0;
    *(undefined1 *)(in_ECX + 0x20) = 1;
    *(undefined4 *)(in_ECX + 0x24) = 4;
  }
  else {
    fVar2 = (float10)FUN_006032a6((param_1 + 1.0) * 0.5,param_2);
    fVar2 = (fVar2 + fVar2) - (float10)1.0;
  }
  return fVar2;
}


