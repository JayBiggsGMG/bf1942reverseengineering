/*
 * Program: BF1942_r.exe
 * Function: FUN_008041fd
 * Entry: 008041fd
 * Naming: address-based
 */


undefined4 FUN_008041fd(uint param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  uint *in_ECX;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*in_ECX <= param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"bit < m_size");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\aipathfinding\\BitBuffer.h");
    iVar1 = FUN_006018db(3,local_3c,0x8d,local_20);
    uVar5 = *in_ECX;
    pcVar4 = " m_size = ";
    uVar3 = param_1;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "bit = ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar3);
    pbVar2 = std::operator<<(pbVar2,pcVar4);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return CONCAT31((uint3)(param_1 >> 0xd),
                  (*(uint *)(in_ECX[1] + (param_1 >> 5) * 4) & 1 << ((byte)param_1 & 0x1f)) != 0);
}


