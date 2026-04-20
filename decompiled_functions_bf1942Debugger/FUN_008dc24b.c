/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc24b
 * Entry: 008dc24b
 * Naming: address-based
 */


void FUN_008dc24b(int param_1,byte param_2)

{
  byte *pbVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (((param_1 < 0) || (3 < param_1)) || ((param_2 & 0xc0) != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"infoNo >= 0 && infoNo < 4 && ((x&0xc0)==0)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\aipathfinding\\StrategicMap.h");
    FUN_006018db(3,local_3c,0x111,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  pbVar1 = (byte *)(in_ECX + 4 + param_1 * 2);
  *pbVar1 = *pbVar1 ^ (*pbVar1 ^ param_2) & 0x3f;
  return;
}


