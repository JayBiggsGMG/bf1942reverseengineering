/*
 * Program: BF1942_r.exe
 * Function: FUN_006032a6
 * Entry: 006032a6
 * Naming: address-based
 */


float10 FUN_006032a6(float param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 <= 1.0) {
    if (param_2 == 0x20) {
      iVar1 = -1;
    }
    else {
      iVar1 = (1 << ((byte)param_2 & 0x1f)) + -1;
    }
    iVar2 = FUN_00921ea8();
    fVar3 = (float10)iVar2;
    if (iVar2 < 0) {
      fVar3 = fVar3 + (float10)4294967296.0;
    }
    fVar4 = (float10)iVar1;
    if (iVar1 < 0) {
      fVar4 = fVar4 + (float10)4294967296.0;
    }
    fVar3 = fVar3 / fVar4;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar1 = FUN_006018db(0,local_3c,0x10c,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "float value out of range > 1: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    fVar3 = (float10)0.0;
    *(undefined1 *)(in_ECX + 0x20) = 1;
    *(undefined4 *)(in_ECX + 0x24) = 4;
  }
  return fVar3;
}


