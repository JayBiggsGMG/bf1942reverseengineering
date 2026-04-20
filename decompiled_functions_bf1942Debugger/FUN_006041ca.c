/*
 * Program: BF1942_r.exe
 * Function: FUN_006041ca
 * Entry: 006041ca
 * Naming: address-based
 */


void FUN_006041ca(float param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((param_1 < -param_3) || (param_3 < param_1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\engine\\io\\BitStream.inl");
    iVar1 = FUN_006018db(0,local_3c,0xe1,local_20);
    pcVar3 = " value = ";
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Value out of range -scale > scale scale = ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_3);
    pbVar2 = std::operator<<(pbVar2,pcVar3);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined1 *)(in_ECX + 0x20) = 1;
    *(undefined4 *)(in_ECX + 0x24) = 4;
  }
  else {
    FUN_00603c68(param_1 / param_3,param_2);
  }
  return;
}


