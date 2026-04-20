/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb3b9
 * Entry: 008cb3b9
 * Naming: address-based
 */


void FUN_008cb3b9(uint param_1)

{
  uint *puVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  uint *in_ECX;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*in_ECX <= param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"bit < m_size");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\aipathfinding\\BitBuffer.h");
    iVar2 = FUN_006018db(3,local_3c,0x7e,local_20);
    uVar6 = *in_ECX;
    pcVar5 = " m_size = ";
    uVar4 = param_1;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "bit = ");
    pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar4);
    pbVar3 = std::operator<<(pbVar3,pcVar5);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  puVar1 = (uint *)(in_ECX[1] + (param_1 >> 5) * 4);
  uVar6 = *puVar1;
  uVar4 = 1 << ((byte)param_1 & 0x1f);
  if ((uVar4 & uVar6) != 0) {
    *puVar1 = uVar6 ^ uVar4;
  }
  return;
}


