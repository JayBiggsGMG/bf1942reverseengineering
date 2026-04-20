/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc2d1
 * Entry: 008dc2d1
 * Naming: address-based
 */


void FUN_008dc2d1(int param_1,byte param_2)

{
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (((param_1 < 0) || (3 < param_1)) || ((param_2 & 0xc0) != 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"infoNo >= 0 && infoNo < 4 && ((z&0xc0)==0)");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"c:\\sandbox\\bf1942-head\\aipathfinding\\StrategicMap.h");
    FUN_006018db(3,local_3c,0x119,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(byte *)(in_ECX + 5 + param_1 * 2) =
       (*(byte *)(in_ECX + 4 + param_1 * 2) ^ param_2) & 0x3f ^ *(byte *)(in_ECX + 4 + param_1 * 2);
  return;
}


